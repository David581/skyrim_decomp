"""./sr claim, next and start warn (never block) when another open PR already edits the target unit."""
import contextlib
import io
import json
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tests'))
import contrib  # noqa: E402
import unit_overlap  # noqa: E402
from test_contrib import MAPPED, FakeGitHub  # noqa: E402

UNIT = 'reconstruction/skyrim/Actor.cpp'


def pr(number, author, *files, draft=False, complete=True):
    return dict(number=number, url=f'https://github.com/o/r/pull/{number}', author=author, files=list(files),
                draft=draft, complete=complete)


def listing(*nodes, more=None):
    return {'data': {'repository': {'pullRequests': {
        'pageInfo': {'hasNextPage': more is not None, 'endCursor': more},
        'nodes': [dict(number=n, url=f'https://github.com/o/r/pull/{n}', isDraft=False,
                       author={'login': who} if who else None,
                       files={'pageInfo': {'hasNextPage': partial}, 'nodes': [{'path': p} for p in paths]})
                  for n, who, paths, partial in nodes]}}}}


class PureTests(unittest.TestCase):
    def test_a_unit_is_its_source_and_its_header_in_one_directory(self):
        prs = [pr(1, 'ann', 'reconstruction/skyrim/Actor.h'), pr(2, 'bob', 'reconstruction/skyrim/Actor.cpp', 'x.md'),
               pr(3, 'cy', 'reconstruction/skyrim/ActorValue.cpp'), pr(4, 'di', 'reconstruction/other/Actor.cpp'),
               pr(5, 'ed', 'docs/Actor.cpp'), pr(6, 'fay', 'reconstruction/skyrim/Actor.md')]
        found = unit_overlap.overlaps(prs, [UNIT])
        self.assertEqual([f['pr'] for f in found], [1, 2])
        self.assertEqual(found[0]['units'], [UNIT])

    def test_my_own_pr_is_not_a_rival(self):
        prs = [pr(1, 'Me', UNIT), pr(2, 'bob', UNIT)]
        self.assertEqual([f['pr'] for f in unit_overlap.overlaps(prs, [UNIT], me='me')], [2])
        self.assertEqual([f['pr'] for f in unit_overlap.overlaps(prs, [UNIT], me=None)], [1, 2])

    def test_the_advice_names_the_pr_and_says_it_blocks_nothing(self):
        lines = unit_overlap.warning_lines(unit_overlap.overlaps([pr(7, 'bob', UNIT)], [UNIT]), './sr')
        self.assertIn('#7 by bob', lines[0])
        self.assertIn(UNIT, lines[0])
        self.assertIn('https://github.com/o/r/pull/7', lines[0])
        self.assertIn('./sr next', lines[-1])
        self.assertIn('nothing is blocked', lines[-1])
        self.assertEqual(unit_overlap.warning_lines([]), [])

    def test_a_graphql_page_is_parsed_with_its_cursor_and_truncated_file_lists(self):
        rows, cursor = unit_overlap.parse_listing(listing((1, 'ann', [UNIT], False), (2, None, ['a'], True),
                                                           more='abc'))
        self.assertEqual(cursor, 'abc')
        self.assertEqual([(r['number'], r['author'], r['complete']) for r in rows], [(1, 'ann', True), (2, '', False)])
        self.assertIsNone(unit_overlap.parse_listing(listing((1, 'ann', [], False)))[1])

    def test_the_cache_is_reused_within_its_time_to_live_only(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'sub/prs.json'
            unit_overlap.save_cache(path, 'o/r', [pr(1, 'ann', UNIT)], clock=lambda: 100.0)
            self.assertEqual(unit_overlap.load_cache(path, 'o/r', clock=lambda: 100.0 + unit_overlap.TTL - 1)[0]['number'],
                             1)
            self.assertIsNone(unit_overlap.load_cache(path, 'o/r', clock=lambda: 100.0 + unit_overlap.TTL))
            self.assertIsNone(unit_overlap.load_cache(path, 'other/repo', clock=lambda: 100.0))
            self.assertIsNone(unit_overlap.load_cache(Path(tmp) / 'none.json', 'o/r'))


class Listing(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.tmp, True)
        self.calls = []

    def github(self, pages, rest=None, env=None):
        ctx = contrib.Ctx(repo=ROOT, env=env or {'SR_LOCAL_DIR': str(self.tmp)}, private=self.tmp / 'private',
                          interactive=False, as_json=True)
        gh = contrib.GitHub(ctx)
        gh._gh = 'gh'
        answers = iter(pages)

        def run(argv, **kw):
            self.calls.append(argv)
            return subprocess.CompletedProcess(argv, 0, json.dumps(next(answers)), '')
        ctx.runner = run
        if rest is not None:
            gh.api = lambda path: self.calls.append(path) or rest.pop(0)
        return gh

    def test_all_open_prs_come_from_one_call_then_from_the_cache(self):
        gh = self.github([listing((1, 'ann', [UNIT], False), (2, 'bob', ['a'], False))])
        self.assertEqual([p['number'] for p in gh.open_pr_files()], [1, 2])
        self.assertEqual(len(self.calls), 1)
        self.assertIn('graphql', self.calls[0])
        gh.open_pr_files()
        again = self.github([])  # a later command: the on-disk list is still fresh
        self.assertEqual([p['number'] for p in again.open_pr_files()], [1, 2])
        self.assertEqual(len(self.calls), 1)

    def test_more_than_one_page_of_prs_follows_the_cursor(self):
        gh = self.github([listing((1, 'ann', ['a'], False), more='next1'), listing((2, 'bob', ['b'], False))])
        self.assertEqual([p['number'] for p in gh.open_pr_files()], [1, 2])
        self.assertIn('after=next1', self.calls[1])

    def test_a_pr_with_more_files_than_one_page_is_completed_from_the_rest_listing(self):
        full = [{'filename': f'reconstruction/skyrim/F{i}.cpp'} for i in range(100)]
        gh = self.github([listing((1, 'ann', ['reconstruction/skyrim/F0.cpp'], True))],
                         rest=[full, [{'filename': UNIT}]])
        (only,) = gh.open_pr_files()
        self.assertTrue(only['complete'])
        self.assertEqual(len(only['files']), 101)
        self.assertIn(UNIT, only['files'])
        self.assertEqual(self.calls[1:], [f'repos/{gh.repo}/pulls/1/files?per_page=100&page={p}' for p in (1, 2)])

    def test_offline_mode_and_a_missing_gh_are_reported_as_offline(self):
        with self.assertRaises(contrib.Offline):
            self.github([], env={'SR_LOCAL_DIR': str(self.tmp), 'SR_CONTRIB_OFFLINE': '1'}).open_pr_files()
        gh = self.github([])
        gh._gh = False
        with self.assertRaises(contrib.Offline):
            gh.open_pr_files()


class OverlapGitHub(FakeGitHub):
    def __init__(self, prs=None, error=None, **kw):
        super().__init__(**kw)
        self.prs, self.error, self.reads = prs or [], error, 0

    def open_pr_files(self):
        self.reads += 1
        if self.error:
            raise self.error
        return self.prs


class CommandTests(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.tmp, True)

    def ctx(self, gh):
        return contrib.Ctx(repo=ROOT, env={'SR_LOCAL_DIR': str(self.tmp)}, private=self.tmp / 'private',
                           interactive=False, as_json=True, github=gh)

    def claim(self, gh):
        out = io.StringIO()
        with mock.patch.object(contrib, 'claim_units', return_value={UNIT}), contextlib.redirect_stdout(out):
            code = contrib.main(['--json', 'claim', '--model', 'synthetic-agent', f'0x{MAPPED:x}'], ctx=self.ctx(gh))
        return code, json.loads(out.getvalue())

    def test_claim_warns_names_the_pr_and_still_claims(self):
        gh = OverlapGitHub([pr(41, 'bob', UNIT)])
        code, out = self.claim(gh)
        self.assertEqual(code, 0)
        self.assertEqual(len(gh.created), 1)
        self.assertEqual(out['unit_overlap'][0]['pr'], 41)
        self.assertTrue(any('#41 by bob' in m for m in out['messages']))

    def test_claim_is_silent_when_no_open_pr_touches_the_unit_or_it_is_mine(self):
        for prs in ([], [pr(41, 'bob', 'reconstruction/skyrim/Other.cpp')], [pr(42, 'me', UNIT)]):
            with self.subTest(prs=prs):
                code, out = self.claim(OverlapGitHub(prs))
                self.assertEqual(code, 0)
                self.assertNotIn('unit_overlap', out)
                self.assertFalse(any('WARNING: open PR' in m for m in out['messages']))

    def test_a_failed_lookup_is_a_note_and_the_claim_goes_on(self):
        code, out = self.claim(OverlapGitHub(error=contrib.Offline('HTTP 502')))
        self.assertEqual(code, 0)
        self.assertTrue(any('unit overlap check skipped: HTTP 502' in m for m in out['messages']))
        code, out = self.claim(OverlapGitHub(error=contrib.Offline('offline mode (SR_CONTRIB_OFFLINE)')))
        self.assertFalse(any('skipped' in m for m in out['messages']))

    def test_a_github_without_the_listing_is_skipped(self):
        self.assertEqual(contrib.overlap_items(self.ctx(FakeGitHub()), [UNIT]), [])

    def test_start_warns_for_the_unit_it_picked_and_a_practice_run_does_not(self):
        ctx = self.ctx(OverlapGitHub([pr(5, 'bob', UNIT)]))
        found = contrib.warn_unit_overlap(ctx, [UNIT])
        self.assertEqual([f['pr'] for f in found], [5])
        self.assertTrue(any('#5 by bob' in line for line in ctx.log))
        self.assertEqual(contrib.warn_unit_overlap(ctx, []), [])

    def test_claim_units_are_the_class_unit_by_name_and_existing_claimers(self):
        ctx = self.ctx(FakeGitHub())
        index = {'Actor': 'skyrim'}
        with mock.patch.object(contrib, 'unit_claims', return_value={0x10: {'reconstruction/skyrim/Held.cpp'}}), \
                mock.patch.object(contrib, 'unit_index', return_value=index):
            units = contrib.claim_units(ctx, [{'rva': 0x10, 'name': 'Actor::Update'},
                                              {'rva': 0x20, 'name': 'free_function_name'}])
        self.assertEqual(units, {'reconstruction/skyrim/Held.cpp', 'reconstruction/skyrim/Actor.cpp'})


if __name__ == '__main__':
    unittest.main()


class NextTests(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.tmp, True)

    def run_next(self, gh):
        ctx = contrib.Ctx(repo=ROOT, env={'SR_LOCAL_DIR': str(self.tmp)}, private=self.tmp / 'private',
                          interactive=False, as_json=True, github=gh)
        out = io.StringIO()
        with contextlib.redirect_stdout(out):
            code = contrib.main(['--json', 'next', '--count', '3'], ctx=ctx)
        return code, json.loads(out.getvalue())

    def test_a_listed_unit_that_another_open_pr_edits_is_marked_not_dropped(self):
        _, plain = self.run_next(OverlapGitHub())
        rows = plain['candidates']
        self.assertTrue(rows)
        unit = rows[0]['unit']
        self.assertNotIn('unit_overlap', rows[0])
        code, marked = self.run_next(OverlapGitHub([pr(77, 'bob', unit)]))
        self.assertEqual(code, 0)
        self.assertEqual([c['rva'] for c in marked['candidates']], [c['rva'] for c in rows])
        first = marked['candidates'][0]
        self.assertEqual(first['unit_overlap'][0]['pr'], 77)
        self.assertTrue(any('[open PR #77 also edits this unit]' in m for m in marked['messages']))
        shared = [c for c in marked['candidates'] if c['unit'] == unit]
        self.assertTrue(all('unit_overlap' in c for c in shared))
        self.assertTrue(all('unit_overlap' not in c for c in marked['candidates'] if c['unit'] != unit))
