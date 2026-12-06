#!/usr/bin/env python3
"""Run the full unittest inventory in isolated processes, with no exclusions."""
import argparse
from concurrent.futures import ProcessPoolExecutor, as_completed
import json
import multiprocessing
from multiprocessing.connection import wait
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import threading
import time
import unittest


# Whole-tree fixtures, mutation sweeps and bot replays take more time per test than
# the usual small synthetic cases. Keep their observed costs spread across runners.
SHARD_WEIGHTS = {
    'test_pr_bot_replay.ChunkedReviewTests': 185,
    'test_contrib.IntakeTests': 180,
    'test_match_gate.IntegratedRecordFirst': 160,
    'test_match_gate.IntegratedRecordSecond': 160,
    'test_match_gate.IntegratedRecordThird': 160,
    'test_match_gate.IntegratedRecordFourth': 160,
    'test_review_mutations.MutationFirst': 170,
    'test_review_mutations.MutationSecond': 170,
    'test_family_review': 230,
    'test_progress_svg': 150,
    'test_draft_worktrees': 125,
    'test_contrib_preflight': 95,
    'test_runners': 85,
    'test_target_hashes': 75,
}


def flatten(suite):
    for item in suite:
        if isinstance(item, unittest.TestSuite):
            yield from flatten(item)
        else:
            yield item


def inventory(root):
    tests = root / 'tests'
    loader = unittest.TestLoader()
    suite = loader.discover(str(tests), top_level_dir=str(tests))
    if loader.errors:
        raise ValueError('\n'.join(loader.errors))
    modules = {}
    for test in flatten(suite):
        cls = type(test)
        module = sys.modules[cls.__module__]
        group = cls.__module__
        if getattr(module, 'SHARD_TEST_CLASSES', False) and not any(
                hasattr(module, fixture) for fixture in ('setUpModule', 'tearDownModule')):
            group += '.' + cls.__qualname__
        modules.setdefault(group, []).append(test.id())
    return modules


def execute(root, ids, result):
    # The worker writes UTF-8 and is read as UTF-8: the Windows locale codec cannot decode every test
    # message, and a reader that fails there leaves no output at all and aborts the whole run.
    proc = subprocess.run([sys.executable, str(Path(__file__).resolve()), '--root', root,
                           '--worker', '--result', result], input=json.dumps(ids),
                          capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=root,
                          env=dict(os.environ, PYTHONIOENCODING='utf-8'))
    return proc.returncode, (proc.stdout or '') + (proc.stderr or ''), read_report(result)


def read_report(path):
    try:
        return json.loads(path.read_text())
    except (OSError, json.JSONDecodeError):
        return None


def run_module(ids, result_path):
    suite = unittest.defaultTestLoader.loadTestsFromNames(ids)
    result = unittest.TextTestRunner(stream=sys.stdout, verbosity=2).run(suite)
    result_path.write_text(json.dumps(dict(run=result.testsRun, skipped=len(result.skipped))))
    return 0 if result.wasSuccessful() else 1


def inherited_worker(ids, result, log):
    with log.open('wb') as stream, open(os.devnull, 'rb') as empty:
        os.dup2(empty.fileno(), sys.stdin.fileno())
        os.dup2(stream.fileno(), sys.stdout.fileno())
        os.dup2(stream.fileno(), sys.stderr.fileno())
        for output in (sys.stdout, sys.stderr):
            output.reconfigure(encoding='utf-8', errors='replace')
        raise SystemExit(run_module(ids, result))


def module_results(modules, root, tmp, jobs):
    pending = iter(modules.items())
    if 'fork' not in multiprocessing.get_all_start_methods() or threading.active_count() != 1:
        with ProcessPoolExecutor(max_workers=jobs) as pool:
            futures = {pool.submit(execute, str(root), ids, tmp / (module + '.json')): (module, ids)
                       for module, ids in pending}
            for future in as_completed(futures):
                module, ids = futures[future]
                try:
                    outcome = future.result()
                except Exception as exc:  # one broken module must not hide the others
                    outcome = 1, f'{type(exc).__name__}: {exc}\n', None
                yield module, ids, outcome
        return

    # The parent already imported the entire discovery inventory. Fork one fresh
    # child per test group so import side effects are preserved and tests stay isolated.
    ctx = multiprocessing.get_context('fork')
    active = {}
    try:
        while True:
            while len(active) < jobs and (item := next(pending, None)) is not None:
                module, ids = item
                result, log = tmp / (module + '.json'), tmp / (module + '.log')
                child = ctx.Process(target=inherited_worker, args=(ids, result, log))
                child.start()
                active[child.sentinel] = (module, ids, child, result, log)
            if not active:
                return
            for sentinel in wait(active):
                module, ids, child, result, log = active.pop(sentinel)
                child.join()
                code = child.exitcode
                child.close()
                output = log.read_text(encoding='utf-8', errors='replace') if log.is_file() else ''
                yield module, ids, (code, output, read_report(result))
    finally:
        for _, _, child, _, _ in active.values():
            if child.is_alive():
                child.terminate()
            child.join()
            child.close()


def shard_modules(modules, index, count):
    """Partition modules and opt-in classes while preserving their fixtures and order."""
    if count < 1 or not 0 <= index < count:
        raise ValueError('require --shard-count > 0 and 0 <= --shard-index < --shard-count')
    if count == 1:
        return modules
    shards = [{} for _ in range(count)]
    weights = [0] * count
    estimates = {name: max(len(ids), SHARD_WEIGHTS.get(name, 0)) + 5 for name, ids in modules.items()}
    for name in sorted(modules, key=lambda name: (-estimates[name], name)):
        shard = min(range(count), key=weights.__getitem__)
        shards[shard][name] = modules[name]
        weights[shard] += estimates[name]
    return shards[index]


def run(root, jobs, listing=False, shard_index=0, shard_count=1):
    modules = inventory(root)
    discovered = sum(map(len, modules.values()))
    modules = shard_modules(modules, shard_index, shard_count)
    if listing:
        print(json.dumps(modules, indent=2))
        return 0
    expected = sum(map(len, modules.values()))
    started, total, skipped, failed = time.monotonic(), 0, 0, False
    # Module fixtures, class fixtures and their ordering stay inside one normal unittest run.
    with tempfile.TemporaryDirectory(prefix='test-suite-') as tmp:
        for module, ids, (code, output, report) in module_results(modules, root, Path(tmp), jobs):
            print(output, end='', flush=True)
            if report is None or code or report['run'] != len(ids):
                failed = True
                print(f'FAIL: {module}: worker exit {code}, expected {len(ids)} tests, report {report}', flush=True)
            if report:
                total += report['run']
                skipped += report['skipped']
    failed |= total != expected
    seconds = time.monotonic()-started
    report = root / ('.local/test-suite-results.json' if shard_count == 1 else
                     f'.local/test-suite-results-{shard_index}-of-{shard_count}.json')
    report.parent.mkdir(parents=True, exist_ok=True)
    report.write_text(json.dumps(dict(discovered=discovered, selected=expected, executed=total,
                                      shard_index=shard_index, shard_count=shard_count,
                                      skipped=skipped, failed=failed,
                                      jobs=jobs, seconds=seconds, python=sys.version.split()[0]), indent=2)+'\n')
    print(f'\nRan {total} tests in {time.monotonic()-started:.3f}s; discovered {discovered}; '
          f'selected {expected}; shard {shard_index}/{shard_count}; module processes {jobs}')
    print('FAILED' if failed else f'OK (skipped={skipped}; existing unittest decorators only)')
    return int(failed)


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('--root', type=Path, default=Path.cwd())
    p.add_argument('--jobs', type=int, default=min(4, os.cpu_count() or 1))
    p.add_argument('--list', action='store_true')
    p.add_argument('--shard-index', type=int, default=0, help='zero-based CI shard (whole modules)')
    p.add_argument('--shard-count', type=int, default=1)
    p.add_argument('--worker', action='store_true', help=argparse.SUPPRESS)
    p.add_argument('--result', type=Path, help=argparse.SUPPRESS)
    a = p.parse_args()
    # Worker output is forwarded as is; a console codec that lacks one of its characters must not stop the run.
    for stream in (sys.stdout, sys.stderr):
        if hasattr(stream, 'reconfigure'):
            stream.reconfigure(errors='replace')
    if a.jobs < 1:
        p.error('--jobs must be positive')
    if a.shard_count < 1 or not 0 <= a.shard_index < a.shard_count:
        p.error('require --shard-count > 0 and 0 <= --shard-index < --shard-count')
    root = a.root.resolve()
    os.chdir(root)
    sys.path.insert(0, str(root / 'tests'))
    if a.worker:
        ids = json.load(sys.stdin)
        # unittest discovery imports every module before running any test. Preserve that
        # import environment (including legacy path setup) in each isolated worker.
        inventory(root)
        return run_module(ids, a.result)
    return run(root, a.jobs, a.list, a.shard_index, a.shard_count)


if __name__ == '__main__':
    raise SystemExit(main())
