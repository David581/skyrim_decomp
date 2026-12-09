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


def git_out(*args):
    return subprocess.check_output(['git', *args], cwd=ROOT).decode().strip()


def resolve_pr_base(event_base, event_head=None):
    """Return the first parent of the checked-out merge commit after proving it belongs to this event.

    GitHub builds the merge commit from the base branch tip at the moment it last computed it, while the
    event payload carries the base tip at the moment the event fired. When the base branch moves between
    the two, the payload's base is no longer the merge commit's first parent although nothing is wrong
    with the PR. The merge commit is the thing that was checked out and is scanned, so its own first
    parent is the base of the diff, provided:
    - it has exactly two parents and the second is the event's head (otherwise GitHub has not
      refreshed the merge for this push: requeue rather than check some other revision), and
    - when the event named a different base, that base is an ancestor of the first parent (the base
      branch only moved forward; a rewound or unrelated base is refused, not trusted).
    Anything else raises ValueError and the check fails closed.
    """
    parents = git_out('rev-list', '--parents', '-n', '1', 'HEAD').split()[1:]
    if len(parents) != 2:
        raise ValueError(f'checked-out revision is not a two-parent PR merge commit ({len(parents)} parents); '
                         'requeue the check so GitHub recomputes the merge')
    first_parent, second_parent = parents
    if event_head and second_parent != event_head:
        raise ValueError(f'merge commit {second_parent[:12]} does not merge the PR head {event_head[:12]} of this '
                         'event; GitHub has not refreshed the merge ref, requeue the check')
    if first_parent != event_base:
        try:
            # A shallow checkout lacks the history between the two bases; only this path pays for it.
            # Blobs must come along: a blobless result would make main() skip its own full unshallow and
            # leave the scan reading every blob through one-at-a-time promisor fetches.
            if git_out('rev-parse', '--is-shallow-repository') == 'true':
                subprocess.run(['git', 'fetch', '--no-tags', '--no-filter', '--unshallow', 'origin'],
                               cwd=ROOT, check=True)
            ancestor = subprocess.run(['git', 'merge-base', '--is-ancestor', event_base, first_parent],
                                      cwd=ROOT, capture_output=True)
        except (OSError, subprocess.CalledProcessError) as exc:
            raise ValueError(f'cannot relate the event base {event_base[:12]} to the merge commit '
                             f'first parent {first_parent[:12]} ({exc}); requeue the check') from exc
        if ancestor.returncode != 0:
            raise ValueError(f'event base {event_base[:12]} is not an ancestor of the merge commit first parent '
                             f'{first_parent[:12]}; the base branch was rewritten, requeue the check')
    return first_parent


def scoped_pr_paths(base):
    """Return changed files only if no validator, source, metadata or site input changed."""
    # These entry points are exercised by the test suite. Everything else under tools/
    # can affect validation or site generation and takes the complete path.
    independent_tools = {'tools/ci_check.py', 'tools/merge_tooling_pr.py', 'tools/test_suite.py',
                         'tools/pr_bot.py', 'tools/pr_bot_deploy.py', 'tools/pr_bot_service.py'}
    first_parent = git_out('rev-parse', 'HEAD^1')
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
    parser.add_argument('--pr-base', help='Base commit named by the pull request event')
    parser.add_argument('--pr-head', help='Head commit named by the pull request event')
    args = parser.parse_args(argv)
    if args.pr_base:
        try:
            paths = scoped_pr_paths(resolve_pr_base(args.pr_base, args.pr_head))
            if paths is not None:
                # Scan the published Git blobs, including the actual indexed mode. Deletions
                # have no blob to publish and do not remove any metadata or site input here.
                count = check.check_git(ROOT, staged=True, only=paths) if paths else 0
                print(f'PASS: {count} changed infrastructure files. No Skyrim byte comparison performed.')
                return 0
        except (ValueError, OSError, subprocess.CalledProcessError) as exc:
            print(f'FAIL: {exc}', file=sys.stderr)
            return 1
    try:
        incomplete_clone()
    except (ValueError, OSError, subprocess.CalledProcessError) as exc:
        print(f'FAIL: {exc}', file=sys.stderr)
        return 1
    return full_check()


def incomplete_clone():
    """Refuse a shallow or promisor clone: the full check would fetch missing blobs one request at a time."""
    if git_out('rev-parse', '--is-shallow-repository') == 'true':
        raise ValueError('incomplete clone (shallow); requeue the check with a full-history checkout')
    promisor = subprocess.run(['git', 'config', '--get-regexp', r'^remote\..*\.promisor$'],
                              cwd=ROOT, capture_output=True, text=True)
    if any(line.split()[-1] == 'true' for line in promisor.stdout.splitlines()):
        raise ValueError('incomplete clone (partial clone with missing blobs); requeue the check with a '
                         'full checkout')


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
