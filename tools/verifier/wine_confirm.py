#!/usr/bin/env python3
"""Prepare the registered first host's comparator output with fresh checks for CI confirmation."""
import argparse
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import pipeline
import runners
import compare_batch


def run(directory):
    task = pipeline.load_task(directory)
    files, _ = pipeline.unit_manifest(task)
    # The record binds the registered first host's output. Another host (the attempt fallback while the
    # first host is down) would leave a result the record refuses, so a down first host fails the run as
    # infrastructure (exit 2, retried later) rather than turning into a refused function.
    host = runners.first_confirm_host() or runners.for_attempt()
    kept = compare_batch.confirm_done(task['dir'], task, files, host and host.get('host_id'))
    if kept is not None:
        return kept  # an earlier run (batched or before a restart) already confirmed these exact sources
    local_loader = 'native' if sys.platform == 'win32' else 'wine'
    if not host or (host.get('backend'), host.get('loader')) not in {('local', local_loader), ('ssh', 'native')}:
        raise runners.RunnerError('CI first-host preparation requires the configured local or native SSH runner')
    worker = runners.AgentHost(host, task, log=print, fresh_prep=True)
    code, _ = worker.run(files, task['dir'] / '.confirm-stage' / host['host_id'])
    worker.fetch(task['dir'] / 'confirm' / host['host_id'])
    compare_batch.mark_confirm(task['dir'], task, files, host['host_id'], code)
    return code


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('task', type=Path)
    args = parser.parse_args()
    try:
        return run(args.task)
    except Exception:
        print('ERROR: first-host preparation infrastructure failed; see private runner diagnostics.')
        return 2


if __name__ == '__main__':
    raise SystemExit(main())
