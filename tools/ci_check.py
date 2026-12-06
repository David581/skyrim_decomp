#!/usr/bin/env python3
"""Run publication checks and build the site when the checked inputs can change.

The check is tools/check.py's own scan and validation (check.run), so nothing it fails on is
dropped. The site is built from the data that validation returned instead of validating a
second time, and its slow Git-history trend is computed in a separate process while the
validation runs.
"""
import argparse
import os
from pathlib import Path
import subprocess
import sys
import tempfile

import build_site
import check
import draft_bundle
import giveup
from check import ROOT


def scoped_pr_paths(base):
    """Return changed files only if no validator, source, metadata or site input changed."""
    # These entry points are exercised by the test suite. Everything else under tools/
    # can affect validation or site generation and takes the complete path.
    independent_tools = {'tools/ci_check.py', 'tools/merge_tooling_pr.py', 'tools/test_suite.py',
                         'tools/pr_bot.py', 'tools/pr_bot_deploy.py', 'tools/pr_bot_service.py'}
    first_parent = subprocess.check_output(['git', 'rev-parse', 'HEAD^1'], cwd=ROOT).decode().strip()
    if first_parent != base:
        raise ValueError('PR base is not the first parent of the checked-out merge commit')
    changed = subprocess.check_output(['git', 'diff', '--no-renames', '--name-only', '-z', base, 'HEAD'],
                                      cwd=ROOT).decode().split('\0')[:-1]
    if len(changed) <= 500 and all(path in independent_tools or path.startswith(('tests/', '.github/workflows/'))
                                   for path in changed):
        return changed
    return None


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--pr-base', help='First parent of the PR merge commit checked out by Actions')
    args = parser.parse_args(argv)
    if args.pr_base:
        try:
            paths = scoped_pr_paths(args.pr_base)
            if paths is not None:
                # Scan the published Git blobs, including the actual indexed mode. Deletions
                # have no blob to publish and do not remove any metadata or site input here.
                count = check.check_git(ROOT, staged=True, only=paths) if paths else 0
                print(f'PASS: {count} changed infrastructure files. No Skyrim byte comparison performed.')
                return 0
            if subprocess.check_output(['git', 'rev-parse', '--is-shallow-repository'], cwd=ROOT).strip() == b'true':
                head = subprocess.check_output(['git', 'rev-parse', 'HEAD'], cwd=ROOT).decode().strip()
                subprocess.run(['git', 'fetch', '--no-tags', '--no-filter', '--unshallow', 'origin', head],
                               cwd=ROOT, check=True)
        except (ValueError, OSError, subprocess.CalledProcessError) as exc:
            print(f'FAIL: {exc}', file=sys.stderr)
            return 1
    return full_check()


def full_check():
    with tempfile.TemporaryDirectory() as tmp:
        rows = os.path.join(tmp, 'trend-rows.json')
        trend = subprocess.Popen([sys.executable, str(Path(__file__).with_name('build_model_trend.py')),
                                  '--rows-out', rows], cwd=ROOT)
        try:
            names = subprocess.check_output(['git', 'ls-files', '-z', '--', giveup.DRAFT_DIR, giveup.DIR],
                                            cwd=ROOT).decode().split('\0')
            for name in filter(None, names):
                if not (draft_bundle.owner(name) or giveup.RECORD_FILE.fullmatch(name)):
                    raise ValueError('unexpected path under drafts/ or data/giveups/')
            problems = giveup.git_pair_problems(ROOT, names, 'HEAD', 'HEAD')
            if problems:
                for name, codes in problems:
                    print(f'{name}: {", ".join(codes)}', file=sys.stderr)
                raise ValueError(f'{len(problems)} draft or give-up file(s) refused')
            count, _ = check.run(then=lambda data: build_after(data, trend, rows))
        except (ValueError, KeyError, TypeError, OSError, subprocess.CalledProcessError) as exc:
            print(f'FAIL: {exc}', file=sys.stderr)
            return 1
        finally:
            if trend.poll() is None:
                trend.kill()
            trend.wait()
    print(f'PASS: metadata and {count} tracked files. No Skyrim byte comparison performed.')
    return 0


def build_after(data, trend, rows):
    if trend.wait() != 0:
        raise ValueError('trend history failed')
    build_site.build(data, rows)


if __name__ == '__main__':
    raise SystemExit(main())
