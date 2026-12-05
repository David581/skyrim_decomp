"""Shared logic of `tools/verifier/attempt` and `tools/verifier/confirm`.

A task directory is private (inside a `.local/` directory) and holds `task.json`:

    {"task_id": "first-function",                       # default: the directory name
     "build_id": "sse-steam-1-7-104",                   # must equal builds/target.json
     "compiled": "reconstruction/<area>/<Class>.cpp",   # the rest of the unit is derived
     "recipe": "reconstruction/recipes/<recipe>.json",  # or "recipe_name": "<recipe>"
     "symbols": "symbols.json",                         # relative to the task dir; a path starting
                                                        # with reports/ is a repository file
     "functions": [{"rva": "0x73ad90", "size": 84, "symbol": "?Name@Class@@..."}],
     "max_attempts": 12,                                # optional budget, enforced by attempt
     "record_notes": ["..."]}                           # optional, confirm adds them to records

Sources are read from the checkout the command runs from, never from the
task directory. Only these files go to a verifier host: the comparator and its helpers, the
toolchain pin, the target manifest, the unit's include closure, the recipe and the symbol map.
"""
import base64
import hashlib
import json
import os
from pathlib import Path, PurePosixPath
import re
import shlex
import shutil
import subprocess
import sys
import time
import uuid

HERE = Path(__file__).resolve().parent
REPO = HERE.parents[1]
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
from source_digest import include_closure, recipe_flag_problem  # noqa: E402
import boatctl  # noqa: E402
import toolsets  # noqa: E402
import disasm  # noqa: E402
import vsession  # noqa: E402
import record_store  # noqa: E402
import sparse_checkouts as sparse  # noqa: E402
try:
    import cost_hooks  # noqa: E402  (optional: the cost ledger may not be installed)
except ImportError:
    cost_hooks = None

TOOL_FILES = ('tools/compare_runtime.py', 'tools/compare_internal.py', 'tools/compare.py', 'tools/pecoff.py', 'tools/source_digest.py', 'tools/digest_v2.py',
              'tools/literal_content.py', 'tools/verifier/verify_function.py', 'tools/verifier/unit_build.py', 'tools/verifier/toolsets.py', 'tools/verifier/pinned.sha256', 'builds/target.json')
TASK_ID = re.compile(r'[a-z0-9][a-z0-9.-]{0,55}')
PRIVATE_SYMBOLS = 'task/symbols.json'
DEFAULT_TTL = int(os.environ.get('SR_VERIFIER_TTL', '3600'))
# Extend the deadline when less than this remains, so an attempt never races the auto-stop.
MIN_LEFT = 900
EXIT_IMAGE, EXIT_SYNC = 42, 43


class PipelineError(Exception):
    pass


def sha256_file(path):
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for chunk in iter(lambda: f.read(1 << 20), b''):
            h.update(chunk)
    return h.hexdigest()


def private_root(path):
    """The `.local` directory that contains `path`; private outputs may only go below one."""
    path = Path(path).resolve()
    for parent in [path, *path.parents]:
        if parent.name == '.local':
            return parent
    raise PipelineError(f'{path} is not inside a .local/ directory; task directories are private')


def load_config(task_dir, repo=REPO):
    """Private per-host settings: {"image": "<local SkyrimSE.exe>", "objdump": "<llvm-objdump>"}."""
    for root in (private_root(task_dir), Path(repo) / '.local'):
        path = root / 'verifier' / 'config.json'
        if path.is_file():
            return json.loads(path.read_text())
    return {}


def binding_image(task_dir, config, runner=None, repo=REPO):
    """(`config` with an "image" that is a file on this machine, note or None).

    Name binding and the diagnostics read the target image here. Without it they derive fewer names
    and report differences the source does not have, so a missing image is refused. A local runner
    host is this machine: its runners config image serves when verifier/config.json names none."""
    image = config.get('image')
    if image:
        if Path(image).is_file():
            return config, None
        raise PipelineError(f'no target image for name binding: verifier/config.json "image" is not a file: {image}')
    if runner and runner.get('backend') == 'local' and runner.get('image') and Path(runner['image']).is_file():
        return dict(config, image=runner['image']), (
            f'binding image: from runners config host {runner["host_id"]} (verifier/config.json names none)')
    looked = dict.fromkeys(str(root / 'verifier' / 'config.json')
                           for root in (private_root(task_dir), Path(repo) / '.local'))
    raise PipelineError('no target image for name binding: set "image": "<local SkyrimSE.exe>" in '
                        + ' or '.join(looked) + ', or attempt on a local runner host whose runners config '
                        'names a readable "image"')


def cost_targets(task):
    """Functions a verifier run spends compute on, as '<build id>:0x<rva>' for the cost ledger."""
    return [f'{task["build_id"]}:0x{fn["rva"]:x}' for fn in task['functions']]


def record_cost(task, stage, seconds, wall):
    """Queue Boat usage for the cost ledger when its hook module is installed; never fails a run."""
    if cost_hooks is None or seconds is None:
        return
    try:
        cost_hooks.record_boat(task['task_id'], stage, seconds, wall, cost_targets(task))
    except Exception:  # cost bookkeeping must never change a verifier result
        pass
    # Session overhead booked by `session down` excludes what was attributed here.
    vsession.note_attributed(seconds, task['task_id'], stage)


def parse_int(value, what):
    if isinstance(value, int) and not isinstance(value, bool):
        return value
    if isinstance(value, str) and re.fullmatch(r'0x[0-9a-fA-F]+|[0-9]+', value):
        return int(value, 0)
    raise PipelineError(f'task.json: {what} must be an integer or 0x-hex string')


def main_checkout(repo=REPO):
    """The primary checkout of this repository; a git worktree has no `.local/` of its own."""
    out = subprocess.run(['git', 'rev-parse', '--path-format=absolute', '--git-common-dir'], cwd=repo,
                         capture_output=True, text=True)
    return Path(out.stdout.strip()).parent if out.returncode == 0 and out.stdout.strip() else Path(repo)


def resolve_task_dir(arg, repo=REPO):
    """`arg` as given, else relative to the main checkout, so `.local/tasks/<id>` works from a worktree."""
    path = Path(arg)
    if path.is_dir() or path.is_absolute():
        return path.resolve()
    return (main_checkout(repo) / path).resolve()


UNIT_RECIPE = re.compile(r'\breconstruction/recipes/[a-zA-Z0-9_.-]+\.json')


def unit_recipe(repo, compiled, fallback):
    """The recipe the unit's own source names (first recipe path in the file), else `fallback`.

    CI and `contrib.py compare` build the unit with the recipe it declares, so a drafter-side attempt that
    kept the task file's recipe would measure a different compile than the one the project confirms."""
    try:
        found = UNIT_RECIPE.search((Path(repo) / compiled).read_text(encoding='utf-8-sig', errors='replace'))
    except OSError:
        return fallback
    if not found:
        return fallback
    if not (Path(repo) / found.group(0)).is_file():
        raise PipelineError(f'{compiled} names recipe {found.group(0)}, which does not exist; '
                            'name a recipe under reconstruction/recipes/ or drop the Recipe: line')
    return found.group(0)


def load_task(task_dir, repo=REPO):
    task_dir = resolve_task_dir(task_dir, repo)
    private_root(task_dir)
    try:
        raw = json.loads((task_dir / 'task.json').read_text())
    except (OSError, ValueError) as exc:
        raise PipelineError(f'cannot read {task_dir / "task.json"}: {exc}') from None
    target = json.loads((Path(repo) / 'builds/target.json').read_text())
    task_id = raw.get('task_id', task_dir.name)
    if not isinstance(task_id, str) or not TASK_ID.fullmatch(task_id):
        raise PipelineError('task.json: task_id must match [a-z0-9][a-z0-9.-]* (no underscores)')
    if raw.get('build_id') != target.get('build_id'):
        raise PipelineError(f'task.json: build_id {raw.get("build_id")!r} is not the pinned target '
                            f'{target.get("build_id")!r}')
    compiled = raw.get('compiled')
    if not isinstance(compiled, str) or not compiled.startswith('reconstruction/') or not compiled.endswith('.cpp'):
        raise PipelineError('task.json: compiled must be reconstruction/<area>/<Class>.cpp')
    recipe = raw.get('recipe') or (f'reconstruction/recipes/{raw["recipe_name"]}.json' if raw.get('recipe_name') else None)
    if not isinstance(recipe, str) or not recipe.startswith('reconstruction/recipes/'):
        raise PipelineError('task.json: recipe must be reconstruction/recipes/<name>.json')
    recipe = unit_recipe(repo, compiled, recipe)
    try:
        toolset = toolsets.toolset_of_recipe(repo, recipe)
    except toolsets.ToolsetError as exc:
        raise PipelineError(f'{exc}; a recipe names its compiler by cl.exe hash and a pin file under tools/verifier/ must hold it') from None
    symbols = raw.get('symbols', 'symbols.json')
    if not isinstance(symbols, str):
        raise PipelineError('task.json: symbols must be a path')
    public_symbols = symbols.startswith('reports/')
    if public_symbols:
        sparse.ensure(repo, [symbols])
    symbols_path = (Path(repo) / symbols) if public_symbols else (task_dir / symbols)
    if public_symbols and not symbols_path.is_file() and record_store.is_file(symbols_path):
        # The compilers and the comparator take a real path, so a packed map is unpacked beside the task.
        copy = Path(task_dir) / 'symbols-unpacked.json'
        copy.write_bytes(record_store.read_bytes(symbols_path))
        symbols_path = copy
    if not symbols_path.is_file():
        raise PipelineError(f'symbol map not found: {symbols_path}')
    functions = []
    for i, fn in enumerate(raw.get('functions') or []):
        if not isinstance(fn, dict) or not isinstance(fn.get('symbol'), str) or not fn['symbol']:
            raise PipelineError(f'task.json: functions[{i}] needs rva, size and symbol')
        entry = {'rva': parse_int(fn.get('rva'), f'functions[{i}].rva'),
                 'size': parse_int(fn.get('size'), f'functions[{i}].size'), 'symbol': fn['symbol']}
        if 'family_metadata' in fn:
            metadata = fn['family_metadata']
            from family_review import origin_valid, name_source_valid, require
            try:
                require(isinstance(metadata, dict) and set(metadata) == {'origin', 'family_parameters', 'name_source'},
                        'invalid family metadata')
                origin_valid(metadata['origin'])
                name_source_valid(metadata['name_source'])
                require(isinstance(metadata['family_parameters'], dict) and metadata['family_parameters'],
                        'invalid family parameters')
            except (ValueError, KeyError, TypeError) as exc:
                raise PipelineError(f'task.json: {exc}') from exc
            entry['family_metadata'] = metadata
        if 'internal_selector' in fn:
            from compare_internal import check_selector
            from pecoff import Reject
            try:
                check_selector(fn['internal_selector'])
            except Reject as exc:
                raise PipelineError(exc.detail) from None
            entry['internal_selector'] = fn['internal_selector']
        functions.append(entry)
    if not functions:
        raise PipelineError('task.json: functions must list at least one function')
    if len({f['rva'] for f in functions}) != len(functions):
        raise PipelineError('task.json: a function is listed twice')
    internal = any('internal_selector' in fn for fn in functions)
    if raw.get('task_schema', 1) != (2 if internal else 1):
        raise PipelineError('task.json: internal selectors need task_schema 2; external tasks need schema 1')
    notes = raw.get('record_notes') or []
    if not isinstance(notes, list) or not all(isinstance(n, str) and n.strip() for n in notes):
        raise PipelineError('task.json: record_notes must be a list of strings')
    max_attempts = raw.get('max_attempts')
    if max_attempts is not None:
        max_attempts = parse_int(max_attempts, 'max_attempts')
    return {'dir': task_dir, 'task_id': task_id, 'build_id': raw['build_id'], 'compiled': compiled,
            'recipe': recipe, 'toolset': toolset, 'symbols_local': symbols_path,
            'symbols_repo': symbols if public_symbols else None, 'functions': functions,
            'max_attempts': max_attempts, 'record_notes': notes}


def unit_manifest(task, repo=REPO):
    """({copy path: local path}, closure) for everything a verifier host needs for this unit."""
    repo = Path(repo)
    try:
        closure = include_closure(repo, task['compiled'])
    except (ValueError, OSError) as exc:
        raise PipelineError(f'translation unit of {task["compiled"]}: {exc}') from None
    sparse.source_evidence(repo, closure)
    recipe = repo / task['recipe']
    if not recipe.is_file():
        raise PipelineError(f'recipe not found: {task["recipe"]}')
    problem = recipe_flag_problem(json.loads(recipe.read_text()).get('flags'))
    if problem:
        raise PipelineError(f'recipe flags: {problem}')
    files = {name: repo / name for name in TOOL_FILES}
    files.update({name: repo / name for name in closure})
    files[task['recipe']] = recipe
    toolset = task.get('toolset', toolsets.DEFAULT)
    if toolset != toolsets.DEFAULT:
        files[toolsets.pin_path(toolset)] = repo / toolsets.pin_path(toolset)
    files[task['symbols_repo'] or PRIVATE_SYMBOLS] = task['symbols_local']
    return files, closure


def recipe_include_roots(flags):
    """The `/I` (or `-I`) directories a recipe's flags pass to the compiler, in order."""
    roots, i = [], 0
    while i < len(flags):
        body = flags[i][1:] if flags[i][:1] in '/-' else ''
        if body == 'I' and i + 1 < len(flags):
            roots.append(flags[i + 1])
            i += 1
        elif body[:1] == 'I' and len(body) > 1:
            roots.append(body[1:].strip())
        i += 1
    return tuple(roots)


def compiler_include_problem(task, repo=REPO):
    """Why the compiler will not find a repository include the closure accepts, or None.

    The closure (tools/source_digest.py) also searches INCLUDE_ROOTS, which a recipe may pass as
    `/I`; legacy recipes pass none, so `#include "forms/TESForm.h"` resolves for the closure but
    is a C1083 on the host. Checked locally so the mistake costs no machine time and no attempt.
    """
    repo = Path(repo)
    flags = json.loads((repo / task['recipe']).read_text()).get('flags') or []
    roots = recipe_include_roots(flags)
    try:
        include_closure(repo, task['compiled'], roots=roots)
    except (ValueError, OSError) as exc:
        if roots:
            return f'{exc} (recipe include roots: {", ".join(roots)})'
        return (f'{exc}; this recipe passes no include root, so a repository header is found only relative to '
                'the including file. For cross-area headers select a -reconstruction recipe with /I reconstruction and use "<area>/<Class>.h"')
    return None


def unit_spec(task, files, host):
    schema = 2 if any('internal_selector' in f for f in task['functions']) else 1
    spec = {'unit_spec_schema': schema, 'task_id': task['task_id'], 'host': host, 'build_id': task['build_id'],
            'compiled': task['compiled'], 'recipe': task['recipe'],
            'symbols': task['symbols_repo'] or PRIVATE_SYMBOLS,
            'functions': [{k: f[k] for k in ('rva', 'size', 'symbol', 'internal_selector') if k in f}
                          for f in task['functions']],
            'files': {name: sha256_file(path) for name, path in sorted(files.items())}}
    # A unit built with a non-default compiler tells the host which one; the host picks that
    # toolchain and unit_build checks the pin file against the unit's recipe.
    toolset = task.get('toolset', toolsets.DEFAULT)
    if toolset != toolsets.DEFAULT:
        spec['toolset'] = toolset
        spec['pins'] = toolsets.pin_path(toolset)
    return spec


def changed_files(spec_files, state, machine, remote_dir):
    """Files whose hash differs from what this host last received for this task."""
    if not state or state.get('machine') != machine or state.get('remote_dir') != remote_dir:
        return sorted(spec_files)
    known = state.get('files') or {}
    return sorted(name for name, digest in spec_files.items() if known.get(name) != digest)


def remote_script(remote_dir, spec, label, image, fresh=False):
    """The one shell line run per host: merge uploads, write the spec, build and compare."""
    blob = base64.b64encode(json.dumps(spec, sort_keys=True).encode()).decode()
    t = shlex.quote(remote_dir)
    lines = [
        'shopt -s nullglob', f'T={t}', 'mkdir -p "$T"', 'cd "$T"',
        'rm -rf repo work' if fresh else ':',
        'mkdir -p repo/.unit work',
        'for d in incoming-*; do cp -r "$d"/. repo/ && rm -rf "$d"; done',
        f'printf %s {blob} | base64 -d > repo/.unit/spec.json',
        'touch .running',
        f'python3 -I repo/tools/verifier/unit_build.py --repo repo --spec repo/.unit/spec.json '
        f'--msvc {boatctl.REMOTE_HOME}/msvc --image {shlex.quote(image)} --work work/{shlex.quote(label)}',
        'rc=$?', 'rm -f .running', 'exit $rc',
    ]
    return 'bash -c ' + shlex.quote('\n'.join(lines))


def remote_image(build_id):
    """Fixed private location of the pinned image on a verifier host, outside every task directory."""
    return f'{boatctl.REMOTE_HOME}/private/{build_id}/SkyrimSE.exe'


class Host:
    """One verifier machine running one unit: sync, build and compare, fetch the results."""

    def __init__(self, machine, label, remote_dir, task, state_path=None, local_image=None, log=None):
        self.machine, self.label, self.remote_dir, self.task = machine, label, remote_dir, task
        self.state_path, self.local_image = state_path, local_image
        self.log = log or (lambda msg: None)
        self.timings = {}

    def _state(self):
        if self.state_path and self.state_path.is_file():
            try:
                return json.loads(self.state_path.read_text())
            except ValueError:
                return None
        return None

    def _save_state(self, files):
        if self.state_path:
            self.state_path.parent.mkdir(parents=True, exist_ok=True)
            self.state_path.write_text(json.dumps({'machine': self.machine, 'remote_dir': self.remote_dir,
                                                   'files': files}, indent=1) + '\n')

    def _upload(self, files, names, stage_root):
        stage = stage_root / f'incoming-{uuid.uuid4().hex[:12]}'
        if stage.exists():
            shutil.rmtree(stage)
        for name in names:
            dest = stage / name
            dest.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(files[name], dest)
        try:
            boatctl.upload(self.machine, stage, f'{self.remote_dir}/{stage.name}')
        finally:
            shutil.rmtree(stage, ignore_errors=True)

    def _upload_image(self):
        if not self.local_image or not Path(self.local_image).is_file():
            raise PipelineError('the verifier host has no target image and no local image is configured '
                                '(.local/verifier/config.json "image")')
        dest = remote_image(self.task['build_id'])
        self.log(f'uploading the target image to {self.label} (once per machine)')
        code, out, _ = boatctl.execute(self.machine, f'mkdir -p -m 700 {shlex.quote(str(PurePosixPath(dest).parent))} '
                                       f'&& rm -f {shlex.quote(dest)}.part', 60)
        if code != 0:
            raise PipelineError(f'cannot prepare the image directory on {self.label}')
        boatctl.upload(self.machine, self.local_image, dest + '.part')
        code, _, _ = boatctl.execute(self.machine, f'chmod 600 {shlex.quote(dest)}.part && '
                                     f'mv {shlex.quote(dest)}.part {shlex.quote(dest)}', 60)
        if code != 0:
            raise PipelineError(f'cannot place the image on {self.label}')

    def run(self, files, stage_root, fresh=False, timeout=600):
        """Returns (exit code, sanitized stdout) of unit_build.py on this host."""
        spec = unit_spec(self.task, files, self.label)
        retried_sync = retried_image = False
        while True:
            start = time.monotonic()
            state = None if fresh else self._state()
            names = changed_files(spec['files'], state, self.machine, self.remote_dir)
            if state is None or state.get('machine') != self.machine:
                # scp needs the parent directory; only the first sync to a host pays for this call.
                code, _, _ = boatctl.execute(self.machine, f'mkdir -p {shlex.quote(self.remote_dir)}', 60)
                if code != 0:
                    raise PipelineError(f'cannot create the task directory on {self.label}')
            if names:
                self._upload(files, names, stage_root)
            self.timings['upload'] = self.timings.get('upload', 0) + time.monotonic() - start
            start = time.monotonic()
            script = remote_script(self.remote_dir, spec, self.label, remote_image(self.task['build_id']), fresh)
            code, out, err = boatctl.execute(self.machine, script, timeout)
            self.timings['run'] = self.timings.get('run', 0) + time.monotonic() - start
            if code == EXIT_SYNC and not retried_sync:
                retried_sync, fresh = True, True
                continue
            if code == EXIT_IMAGE and not retried_image:
                retried_image = True
                self._upload_image()
                continue
            if code not in (EXIT_SYNC,):
                self._save_state(spec['files'])
            if code == 124:
                raise PipelineError(f'{self.label}: remote run timed out after {timeout}s')
            return code, out

    def fetch(self, dest):
        """Copy work/<label> from the host to `dest` (replaced)."""
        start = time.monotonic()
        dest = Path(dest)
        part = dest.with_name(dest.name + '.part')
        shutil.rmtree(part, ignore_errors=True)
        dest.parent.mkdir(parents=True, exist_ok=True)
        boatctl.download(self.machine, f'{self.remote_dir}/work/{self.label}', part)
        shutil.rmtree(dest, ignore_errors=True)
        part.rename(dest)
        self.timings['fetch'] = time.monotonic() - start
        return dest


def wait_state(machine, wanted, limit=180):
    end = time.monotonic() + limit
    while time.monotonic() < end:
        state = boatctl.info(machine)['state']
        if state in wanted:
            return state
        time.sleep(2)
    raise PipelineError(f'machine {machine} did not reach {"/".join(sorted(wanted))} in {limit}s')


def ensure_standing(ttl=DEFAULT_TTL, log=print):
    """Bring the standing verifier up (resume or reuse) with an auto-stop deadline; returns (id, how)."""
    in_session = vsession.machine_for_attempt(ttl)
    if in_session is not None:
        return in_session
    machine, state = boatctl.lookup()
    if machine is None:
        raise PipelineError(f'no machine named {boatctl.STANDING}; it is rebuilt only by an Engineer '
                            '(retired Boat backend; configure local/SSH runners)')
    if state == 'stopping':
        state = wait_state(machine, {'stopped'})
    if state in {'provisioning', 'provisioned', 'starting', 'cloning'}:
        state = wait_state(machine, boatctl.RUNNING)
    if state in boatctl.RUNNING:
        left = boatctl.seconds_left(boatctl.info(machine))
        if left is not None and left < MIN_LEFT:
            boatctl.extend(machine, ttl)
            return machine, f'warm, deadline extended to {ttl // 60} min'
        return machine, 'warm' + (f', auto-stop in {left // 60} min' if left is not None else '')
    if state in {'stopped', 'error'}:
        boatctl.resume(machine, ttl, reason='ensure_standing (no session)')
        return machine, f'resumed, auto-stop in {ttl // 60} min'
    raise PipelineError(f'{boatctl.STANDING} is in state {state}')


def candidate_size(obj, symbol, internal_selector=None):
    """Length of the candidate function's own section, or None (read locally with tools/pecoff.py)."""
    try:
        from pecoff import CoffObject
        co = CoffObject(Path(obj).read_bytes())
        for sym in co.symbols.values():
            if sym.name == symbol and sym.section > 0:
                if internal_selector is not None:
                    from compare_internal import selector
                    if selector(co, sym) != internal_selector:
                        continue
                return len(co.section(sym.section).data or b'')
    except Exception:  # a reading aid only; the comparator's report is what counts
        return None
    return None


def function_line(fn, fdir, obj):
    try:
        report = json.loads((fdir / 'report.json').read_text())
    except (OSError, ValueError):
        return f'0x{fn["rva"]:x} ERROR  comparator wrote no report (see {fdir / "summary.txt"})', 'error'
    result, reason = report.get('result', 'error'), report.get('reason') or report.get('verify_function')
    detail = report.get('detail') or ''
    m = re.search(r'at \+0x([0-9a-f]+)', detail)
    size = candidate_size(obj, fn['symbol'], fn.get('internal_selector'))
    parts = [f'0x{fn["rva"]:x} {str(result).upper():<4} {reason}']
    if m:
        parts.append(f'first mismatch +0x{m.group(1)}')
    parts.append(f'size {size if size is not None else "?"}/{fn["size"]}')
    cov = report.get('coverage') or {}
    if result == 'pass' or cov.get('unwind') not in (None, 'not-checked'):
        parts.append(f'unwind {cov.get("unwind")}')
    if reason == 'function-symbol-missing':
        parts.append(f'(object does not define {fn["symbol"]})')
    elif reason == 'comparator-error':
        # The error record's detail is the comparator's own masked complaint (no report was written).
        last = [line for line in detail.splitlines() if line.strip()][-1:] or ['no detail']
        parts.append(f'(the comparator stopped before a verdict: {last[0].strip()[:160]})')
    elif reason == 'unresolved-symbol':
        # The comparator's detail names the symbol only; it holds no bytes.
        parts.append(f'({detail})')
    return '  '.join(parts), result


def compile_errors(log_path, limit=5):
    try:
        lines = Path(log_path).read_text(errors='replace').splitlines()
    except OSError:
        return []
    errs = [line for line in lines if re.search(r'\b(error|fatal error) [A-Z]+\d+', line)]
    out = []
    for line in errs[:limit]:
        out.append('    ' + re.sub(r'^.*?/repo/', '', line)[:160])
    if len(errs) > limit:
        out.append(f'    ... {len(errs) - limit} more in compile.log')
    return out


def compile_warnings(log_path, code='C4714', limit=8):
    """Lines naming the functions a compiler warning is about (default C4714: marked `__forceinline`, not inlined).

    The warning means the source's inline request was refused, so the object has a call where the
    target may have none; it appears only in compile.log, which nobody reads while the comparison
    result is on screen.
    """
    try:
        text = Path(log_path).read_text(errors='replace')
    except OSError:
        return []
    names = []
    for m in re.finditer(r"warning " + re.escape(code) + r": function '([^']*)'", text):
        if m.group(1) not in names:
            names.append(m.group(1))
    if not names:
        return []
    shown = ', '.join(names[:limit]) + (f' ... {len(names) - limit} more' if len(names) > limit else '')
    return [f'  warning {code}: {len(names)} function(s) marked __forceinline were not inlined: {shown}']


def lock(task_dir):
    path = Path(task_dir) / '.attempt' / 'lock'
    path.parent.mkdir(parents=True, exist_ok=True)
    handle = open(path, 'w')
    import file_lock
    try:
        file_lock.flock(handle, file_lock.LOCK_EX | file_lock.LOCK_NB)
    except OSError:
        handle.close()
        raise PipelineError('another attempt or confirm is running for this task') from None
    return handle


def git_dirty(paths, repo=REPO):
    out = subprocess.run(['git', 'status', '--porcelain', '--', *paths], cwd=repo, capture_output=True, text=True)
    if out.returncode != 0:
        raise PipelineError('git status failed; run from a git checkout')
    return [line[3:] for line in out.stdout.splitlines()]
