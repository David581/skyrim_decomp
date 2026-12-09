"""GitHub claim listing in tools/contrib.py: the parallel, cached fetch must equal the plain sequential one."""
import json
from pathlib import Path
import shutil
import sys
import tempfile
import threading
import time
import unittest
import unittest.mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import claims  # noqa: E402
import contrib  # noqa: E402

RENEWAL = '<!-- ' + claims.RENEWAL + ' {payload} -->'


def issues_fixture():
    """Issues covering every timeline path: none, a comment, a renewal, a takeover, linked PR activity."""
    base = '2026-01-01T00:00:00Z'
    rows = [{'number': n, 'title': f'claim: toy 0x{0x1000 * n:x}', 'body': 'b', 'comments': 1,
             'updated_at': base, 'html_url': f'u/{n}', 'user': {'login': f'a{n}'}} for n in range(1, 9)]
    rows[0]['comments'] = 0
    rows[0]['body'] = ''
    rows.append({'number': 20, 'title': 'unrelated', 'body': 'x', 'updated_at': base})
    return rows


def timelines_fixture():
    renewal = RENEWAL.format(payload=json.dumps({'entries': [['0x2000', '0x2001']],
                                                 'previous_activity': '2026-01-01T00:00:00Z'}))
    return {
        2: [{'event': 'commented', 'created_at': '2026-01-02T00:00:00Z', 'body': 'hello'}],
        3: [{'event': 'commented', 'created_at': '2026-01-03T00:00:00Z', 'body': renewal}],
        4: [{'event': 'commented', 'created_at': '2026-01-02T00:00:00Z',
             'body': '<!-- skyrim-claim-takeover-v1 0x4000-0x4001 -->'}],
        5: [{'event': 'cross-referenced', 'created_at': '2026-01-02T00:00:00Z',
             'source': {'issue': {'pull_request': {}, 'updated_at': '2026-01-05T00:00:00Z'}}}],
        6: [{'event': 'cross-referenced', 'created_at': '2026-01-09T00:00:00Z',
             'source': {'issue': {'number': 99}}}],
    }


def sequential_reference(api, repo):
    """The listing as it was fetched before the parallel version: one timeline call after another."""
    items = []
    for page in range(1, 100):
        batch = api(f'repos/{repo}/issues?state=open&per_page=100&page={page}')
        for it in batch:
            if not claims.parse_issue(it)['entries']:
                continue
            it['updated_at'] = claims.activity(api, repo, it)
            items.append(claims.parse_issue(it))
        if len(batch) < 100:
            break
    return items


class FakeApi:
    def __init__(self, issues, timelines):
        self.issues, self.timelines, self.calls, self.lock = issues, timelines, [], threading.Lock()

    def __call__(self, path):
        with self.lock:
            self.calls.append(path.split('?')[0])
        if '/timeline?' in path:
            time.sleep(0.01)
            number = int(path.split('/issues/')[1].split('/')[0])
            return json.loads(json.dumps(self.timelines.get(number, [])))
        return json.loads(json.dumps(self.issues)) if 'page=1' in path else []

    def timeline_calls(self):
        return sorted(c for c in self.calls if c.endswith('/timeline'))


class Base(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.tmp, ignore_errors=True)

    def github(self, name='private', **env):
        ctx = contrib.Ctx(interactive=False, as_json=True, private=self.tmp / name,
                          env={'PATH': '', **{k: str(v) for k, v in env.items()}})
        return contrib.GitHub(ctx)

    def expire(self, gh, seconds=3600):
        path = gh.ctx.shared / 'claims-cache.json'
        doc = json.loads(path.read_text())
        doc['fetched'] -= seconds
        path.write_text(json.dumps(doc))


class OpenItemsTests(Base):
    def test_parallel_listing_equals_the_sequential_one(self):
        gh = self.github()
        api = FakeApi(issues_fixture(), timelines_fixture())
        expected = sequential_reference(FakeApi(issues_fixture(), timelines_fixture()), gh.repo)
        with unittest.mock.patch.object(contrib.GitHub, 'api', side_effect=api):
            got = gh.open_items(refresh=True)
        self.assertEqual(json.loads(json.dumps(got.records)), json.loads(json.dumps(expected)))
        self.assertEqual([r['number'] for r in got.records], list(range(1, 9)))
        self.assertEqual(len(api.timeline_calls()), 7)  # issue 1 has no comments or body

    def test_a_listing_inside_the_ttl_reads_the_cache_only(self):
        gh = self.github()
        api = FakeApi(issues_fixture(), timelines_fixture())
        with unittest.mock.patch.object(contrib.GitHub, 'api', side_effect=api):
            first = gh.open_items()
            calls = len(api.calls)
            again = self.github().open_items()
        self.assertEqual(len(api.calls), calls)
        self.assertEqual(json.loads(json.dumps(again.records)), json.loads(json.dumps(first.records)))

    def test_expired_listing_reuses_timelines_of_unchanged_issues(self):
        gh = self.github()
        api = FakeApi(issues_fixture(), timelines_fixture())
        with unittest.mock.patch.object(contrib.GitHub, 'api', side_effect=api):
            first = gh.open_items()
            self.expire(gh, 900)
            api.calls.clear()
            api.issues[2]['updated_at'] = '2026-02-01T00:00:00Z'  # a new comment moved this one
            api.timelines[3] = [{'event': 'commented', 'created_at': '2026-02-01T00:00:00Z', 'body': 'new'}]
            second = self.github().open_items()
        self.assertEqual(api.timeline_calls(), [f'repos/{gh.repo}/issues/3/timeline'])
        expected = sequential_reference(FakeApi(api.issues, api.timelines), gh.repo)
        self.assertEqual(json.loads(json.dumps(second.records)), json.loads(json.dumps(expected)))
        untouched = [r for r in second.records if r['number'] != 3]
        self.assertEqual(untouched, [r for r in first.records if r['number'] != 3])

    def test_old_timeline_results_are_fetched_again(self):
        gh = self.github()
        api = FakeApi(issues_fixture(), timelines_fixture())
        with unittest.mock.patch.object(contrib.GitHub, 'api', side_effect=api):
            gh.open_items()
            self.expire(gh, 3700)
            doc = json.loads((gh.ctx.shared / 'claims-cache.json').read_text())
            for entry in doc['timelines'].values():
                entry['at'] -= 3700
            (gh.ctx.shared / 'claims-cache.json').write_text(json.dumps(doc))
            api.calls.clear()
            self.github().open_items()
        self.assertEqual(len(api.timeline_calls()), 7)

    def test_closed_issues_drop_out_of_the_saved_timelines(self):
        gh = self.github()
        api = FakeApi(issues_fixture(), timelines_fixture())
        with unittest.mock.patch.object(contrib.GitHub, 'api', side_effect=api):
            gh.open_items()
            self.expire(gh, 900)
            api.issues[:] = [i for i in api.issues if i['number'] != 2]
            self.github().open_items()
        doc = json.loads((gh.ctx.shared / 'claims-cache.json').read_text())
        self.assertNotIn('2', doc['timelines'])
        self.assertIn('3', doc['timelines'])

    def test_checkouts_sharing_a_store_share_the_listing(self):
        shared = self.tmp / 'store'
        one, two = self.github('one', SR_SHARED_DIR=shared), self.github('two', SR_SHARED_DIR=shared)
        api = FakeApi(issues_fixture(), timelines_fixture())
        with unittest.mock.patch.object(contrib.GitHub, 'api', side_effect=api):
            one.open_items()
        calls = len(api.calls)
        with unittest.mock.patch.object(contrib.GitHub, 'api', side_effect=api):
            self.assertEqual(len(two.open_items().records), 8)
        self.assertEqual(len(api.calls), calls)
        self.assertTrue((shared / 'contrib' / 'claims-cache.json').is_file())

    def test_a_scoped_listing_neither_reads_nor_writes_the_timeline_cache(self):
        gh = self.github()
        api = FakeApi(issues_fixture(), timelines_fixture())
        with unittest.mock.patch.object(contrib.GitHub, 'api', side_effect=api):
            found = gh.open_items(build='toy', entries=[(0x2000, 0x2001)])
        self.assertEqual([r['number'] for r in found.records], [2])
        self.assertFalse((gh.ctx.shared / 'claims-cache.json').exists())


class OpenPrFilesTests(Base):
    def test_long_file_lists_are_completed_in_order(self):
        gh = self.github()
        rows = [dict(number=n, url=f'u/{n}', draft=False, author='a', files=['first'], complete=n % 2 == 0)
                for n in range(1, 7)]
        pages = {n: [[{'filename': f'f{n}_{p}_{i}'} for i in range(100 if p < n else 3)] for p in range(1, n + 1)]
                 for n in (1, 3, 5)}

        def api(path):
            number = int(path.split('/pulls/')[1].split('/')[0])
            page = int(path.rsplit('page=', 1)[1])
            time.sleep(0.01)
            return pages[number][page - 1]

        done = unittest.mock.Mock(returncode=0, stdout='{}')
        with unittest.mock.patch.object(gh, 'gh', return_value='gh'), \
                unittest.mock.patch.object(gh.ctx, 'run', return_value=done), \
                unittest.mock.patch('unit_overlap.parse_listing', return_value=(rows, None)), \
                unittest.mock.patch.object(contrib.GitHub, 'api', side_effect=api):
            prs = gh.open_pr_files()
        self.assertEqual([pr['number'] for pr in prs], list(range(1, 7)))
        self.assertTrue(all(pr['complete'] for pr in prs))
        self.assertEqual(prs[1]['files'], ['first'])
        for n in (1, 3, 5):
            expected = [f'f{n}_{p}_{i}' for p in range(1, n + 1) for i in range(100 if p < n else 3)]
            self.assertEqual(prs[n - 1]['files'], expected)


if __name__ == '__main__':
    unittest.main()
