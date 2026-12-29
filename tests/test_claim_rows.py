"""Target rows for the RVAs an open PR claims, the dropped-claim note, and the header-budget message.

Synthetic tables and trees only: no image, no game bytes.
"""
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import lint_reconstruction  # noqa: E402
import pr_bot  # noqa: E402
import target_hash_offers as offers  # noqa: E402

HEAD = 'a' * 40


def row(kind='ordinary', size=40, verdict='supported'):
    return dict(kind=kind, size=size, v2=dict(verdict=verdict))


class OnDemandSelectionTests(unittest.TestCase):
    TABLE = {0x2000: row(), 0x2100: row(kind='eh-funclet'), 0x2200: row(size=0), 0x2300: row(verdict='unsupported'),
             0x2400: row(verdict='caution')}

    def test_only_real_ordinary_supported_function_starts_are_accepted(self):
        got, refused = offers.select_on_demand(self.TABLE, {0x2500}, [0x2000, 0x2004, 0x2100, 0x2200, 0x2300,
                                                                       0x2400, 0x2500, 0x10])
        self.assertEqual(got, [0x2000, 0x2400])
        self.assertEqual(refused, {0x2004: 'not-a-function-start', 0x2100: 'not-an-ordinary-function',
                                   0x2200: 'not-an-ordinary-function', 0x2300: 'locally-unsupported',
                                   0x2500: 'already-recorded', 0x10: 'not-a-function-start'})

    def test_supported_static_initializers_teardowns_and_thunks_are_accepted(self):
        table = {0x2000: row(kind='static-initializer'), 0x2100: row(kind='teardown', verdict='caution'),
                 0x2200: row(kind='eh-funclet'), 0x2300: row(kind='internal'),
                 0x2400: row(kind='teardown', verdict='unsupported'),
                 0x2500: {'rva': 0x2500, 'size': 5, 'kind': 'thunk',
                          'v2': {'verdict': 'unsupported', 'reasons': ['thunk']}},
                 0x2600: {'rva': 0x2600, 'size': 16, 'kind': 'thunk',
                          'v2': {'verdict': 'unsupported', 'reasons': ['thunk', 'split-body']}},
                 0x2700: {'rva': 0x2700, 'size': 5, 'kind': 'thunk',
                          'v2': {'verdict': 'unsupported', 'reasons': []}},
                 0x2800: {'rva': 0x2800, 'size': 6, 'kind': 'import-thunk',
                          'v2': {'verdict': 'unsupported', 'reasons': ['import-thunk', 'thunk']}}}
        expected = [0x2000, 0x2100, 0x2500, 0x2800]
        got, refused = offers.select_on_demand(table, set(), table)
        self.assertEqual(got, expected)
        self.assertEqual(refused, {0x2200: 'not-an-ordinary-function', 0x2300: 'not-an-ordinary-function',
                                   0x2400: 'locally-unsupported', 0x2600: 'locally-unsupported',
                                   0x2700: 'locally-unsupported'})
        self.assertEqual(offers.select_on_demand(table, set(), [], retained=table), (expected, {}))

    def test_a_claim_beyond_the_cap_publishes_the_rest_on_the_next_run(self):
        table = {0x2000 + 0x10 * i: row() for i in range(offers.ON_DEMAND_MAX + 30)}
        first, _ = offers.select_on_demand(table, set(), list(table))
        second, _ = offers.select_on_demand(table, set(), list(table), retained=first)
        self.assertEqual(set(second), set(table))

    def test_earlier_rows_stay_until_recorded_or_no_longer_valid(self):
        # 0x2400 is recorded and 0x2300 is no longer supported here, so both go. 0x9999 is not in this host's
        # table at all: another operator's table published it, so it stays.
        got, refused = offers.select_on_demand(self.TABLE, {0x2400}, [], retained=[0x2000, 0x2400, 0x2300, 0x9999])
        self.assertEqual((got, refused), ([0x2000, 0x9999], {}))

    def test_on_demand_refuses_outside_text_but_allows_unreferenced_claims(self):
        table = {0x2000: dict(row(), outside_text=True), 0x2100: dict(row(), unreferenced=True)}
        got, refused = offers.select_on_demand(table, set(), [0x2000, 0x2100])
        self.assertEqual(got, [0x2100])
        self.assertEqual(refused, {0x2000: 'outside-text'})
        self.assertEqual(offers.select_on_demand(table, set(), [], retained=[0x2000, 0x2100]), ([0x2100], {}))

    def test_a_run_publishes_a_bounded_number(self):
        table = {0x2000 + 0x10 * i: row() for i in range(offers.ON_DEMAND_MAX + 30)}
        got, _ = offers.select_on_demand(table, set(), list(table))
        self.assertEqual(len(got), offers.ON_DEMAND_MAX)

    def test_one_run_covers_the_largest_pr(self):
        # The bot asks once per head, so a smaller cap would leave the rest of a full-size PR without rows.
        self.assertGreaterEqual(offers.ON_DEMAND_MAX, pr_bot.MAX_FUNCTIONS)

    def test_extra_rvas_are_read_from_lists_and_repeated_flags(self):
        seen = []

        def collect(*args):
            seen.append(args[7])
            raise ValueError('stop here')
        with tempfile.TemporaryDirectory() as tmp, mock.patch.object(offers.contrib, 'Ctx'), \
                mock.patch.object(offers, 'collect', collect):
            image = Path(tmp) / 'image'
            image.write_bytes(b'x')
            for extra in ([], ['--extra-rva', '0x2000,0x2100', '--extra-rva', '0x2200']):
                with self.assertRaisesRegex(ValueError, 'stop here'):
                    offers.main(['--image', str(image), '--function-table', str(image), *extra])
        self.assertEqual(seen, [[], [0x2000, 0x2100, 0x2200]])

    def test_the_cap_never_cuts_rows_already_published(self):
        table = {0x2000 + 0x10 * i: row() for i in range(offers.ON_DEMAND_MAX + 30)}
        retained = sorted(table)[-40:]  # the highest RVAs are what an RVA-ordered cut drops first
        got, _ = offers.select_on_demand(table, set(), sorted(table)[:10], retained=retained)
        self.assertTrue(set(retained) <= set(got))
        self.assertEqual(len(got), 50)

    def test_a_pr_header_cannot_bring_back_a_false_start(self):
        rva = max(offers.NOT_A_START)
        table = {rva: dict(rva=rva, kind='ordinary', size=6, v2={'verdict': 'supported'})}
        self.assertEqual(offers.select_on_demand(table, {}, [rva]), ([], {rva: 'not-a-function-start'}))

    def test_a_published_size_stays_unless_the_run_names_the_function(self):
        published, pdata = {0x2000: 81, 0x2100: 40, 0x2200: 50}, {0x2300: 60, 0x2100: 99}
        extent = lambda rva, size=0, resize=(): offers.row_extent(rva, {'size': size} if size else None, published, pdata, resize)
        self.assertEqual(extent(0x2000, 81), (81, 'local-function-table'))
        self.assertEqual(extent(0x2000, 15), (81, 'published-row'))  # an older table does not undo a correction
        self.assertEqual(extent(0x2000, 15, {0x2000}), (15, 'local-function-table'))
        self.assertEqual(extent(0x2100), (40, 'published-row'))
        self.assertEqual(extent(0x2100, resize={0x2100}), (40, 'published-row'))
        self.assertEqual(extent(0x2400, 24), (24, 'local-function-table'))
        self.assertEqual(extent(0x2300), (60, 'single-pdata-entry'))
        self.assertEqual(extent(0x2500), (0, None))

    def test_a_claimed_row_keeps_its_mark_and_a_false_start_is_never_offered(self):
        false_start = min(offers.NOT_A_START)
        table = [dict(rva=r, size=20) for r in (0x2000, 0x2100, false_start)]
        claim = dict(number=1, url='u', build_id='b', entries=[[r, r + 1] for r in (0x2000, 0x2100, false_start)])
        select = lambda metadata, known, extra, kept: (set(kept) & set(metadata), {})
        with tempfile.TemporaryDirectory() as tmp, \
                mock.patch.multiple(offers.contrib, candidates=mock.Mock(return_value=[]),
                                    inventory=mock.Mock(return_value={'functions': [{'rva': 0x2300}]}),
                                    target_manifest=mock.Mock(return_value=dict(build_id='b', image_sha256=offers.hashes.digest(b'x')))), \
                mock.patch.multiple(offers, PeImage=mock.Mock(return_value=mock.Mock(runtime_functions=lambda: [])),
                                    plan_window=mock.Mock(return_value=({}, [], 0)), select_on_demand=select,
                                    published_sizes=mock.Mock(return_value={0x2000: 20, false_start: 20}),
                                    retained_on_demand=mock.Mock(return_value={0x2000, false_start})):
            path = Path(tmp) / 'table.jsonl'
            path.write_text('\n'.join(map(json.dumps, table)), encoding='utf-8')
            (Path(tmp) / 'data').mkdir()
            (Path(tmp) / offers.REVIEWED).write_text(json.dumps(
                {'build_id': 'b', 'functions': [{'rva': '0x2200', 'size': 9}, {'rva': '0x2100', 'size': 12}, {'rva': '0x2300', 'size': 7}]}), encoding='utf-8')
            rows = offers.collect(tmp, b'x', path, [claim])[0]['functions']
            # A reviewed boundary is offered although the table does not have the function, and its size wins over the
            # table's. One that has been recorded (0x2300) is not offered again.
            self.assertEqual(rows.pop(), dict(rva=0x2200, size=9, extent_source='reviewed-boundary', on_demand=True))
            self.assertEqual([(r['rva'], r['size'], r.get('on_demand')) for r in rows], [(0x2000, 20, True), (0x2100, 12, True)])
            with self.assertRaisesRegex(ValueError, 'no offered function: 0x9000'):
                offers.collect(tmp, b'x', path, [claim], resize=[0x9000])

    def test_retained_rows_come_from_the_published_list(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / offers.hashes.OFFERED
            path.parent.mkdir(parents=True)
            path.write_text(json.dumps({'functions': [{'rva': 1, 'size': 4}, {'rva': 2, 'size': 4, 'on_demand': True}]}))
            self.assertEqual(offers.retained_on_demand(tmp), {2})
            self.assertEqual(offers.retained_on_demand(Path(tmp) / 'missing'), set())


class BotRowsTests(unittest.TestCase):
    UNIT = 'reconstruction/a/U'

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.work = Path(self.tmp.name)
        self.bot = pr_bot.Bot(root=ROOT, work=self.work)
        tree = self.bot.tree
        (tree / 'reconstruction/a').mkdir(parents=True)
        (tree / 'data/target-hashes').mkdir(parents=True)
        self.shard = tree / 'data/target-hashes/sse-steam-1-7-104-part-000.json'
        self.shard.write_text(json.dumps({'functions': [{'rva': 0x1000}]}))
        (tree / 'data/progress.json').write_text(json.dumps({'functions': [{'rva': 0x5000}]}))
        (tree / f'{self.UNIT}.cpp').write_text('#include "U.h"\n')
        (tree / f'{self.UNIT}.h').write_text(
            '// 0x1000 U::f\n// 0x1100 U::g\n'
            '// U::h: GUESS; callees at RVAs 0x1ca490, 0x1cf2e0 and a global at 0x2078a30\n#pragma once\n')
        self.files = [{'filename': f'{self.UNIT}.h', 'status': 'modified'}]
        self.state = pr_bot.State(self.work / 's', 7, HEAD)
        self.calls = []
        self.bot.regenerate = self.regenerate
        self.bot.prepare_tree = lambda tip: self.calls.append(('prepare', tip))
        self.bot.overlay = lambda head, files: self.calls.append(('overlay', head))
        self.bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 0, b'c' * 40 + b'\n', b'')
        self.table = {0x1100: row()}

    def regenerate(self, number, extra=()):
        self.calls.append(('regenerate', list(extra)))
        self.shard.write_text(json.dumps({'functions': [{'rva': 0x1000}, *({'rva': r} for r in extra)]}))

    def ensure(self):
        with mock.patch('claimable.load_table', lambda path: self.table):
            self.bot.ensure_rows(7, HEAD, self.files, self.state)

    def test_only_compact_lines_are_claims_and_the_unrowed_one_is_dropped(self):
        self.assertEqual(self.bot.unit_claims(self.files), {f'{self.UNIT}.cpp': {0x1000, 0x1100}})
        self.assertEqual(self.bot.dropped_claims(self.files), [0x1100])

    def test_a_claim_without_a_row_gets_its_row_published_and_the_head_a_fresh_run(self):
        self.table[0x1100] = row(kind='teardown', verdict='caution')
        self.ensure()
        self.assertEqual(self.calls, [('regenerate', [0x1100]), ('prepare', 'c' * 40), ('overlay', HEAD)])
        self.assertIsNotNone(self.state.get('rows_at'))
        self.assertEqual(self.bot.dropped_claims(self.files), [])
        self.assertEqual(self.bot.units(self.files), {f'{self.UNIT}.cpp': [0x1000, 0x1100]})

    def test_a_full_size_pr_gets_every_row_in_one_publication(self):
        rvas = [0x6000 + 0x10 * i for i in range(pr_bot.MAX_FUNCTIONS)]
        (self.bot.tree / f'{self.UNIT}.h').write_text(''.join(f'// {r:#x} U::f{r:x}\n' for r in rvas) + '#pragma once\n')
        self.table = {r: row() for r in rvas}
        self.ensure()
        self.assertEqual([c for c in self.calls if c[0] == 'regenerate'], [('regenerate', rvas)])
        self.assertEqual(self.bot.dropped_claims(self.files), [])

    def unnamed(self, cpp, old=None, files=None, accepted=()):
        (self.bot.tree / f'{self.UNIT}.cpp').write_text(cpp, encoding='utf-8')
        self.asked = []
        rows = [{'rva': r, 'status': 'matched'} for r in accepted]
        self.bot.progress_inventory = lambda tree=None: {'functions': rows}

        def blob_texts(ref, names):
            self.asked.append((ref, list(names)))
            return dict.fromkeys(names, old)
        self.bot.blob_texts = blob_texts
        return self.bot.unnamed_functions('base', files or self.files)

    def test_a_bound_function_no_header_line_names_is_found_wherever_its_own_line_stands_below_the_includes(self):
        late = '#include "U.h"\n// 0x1200 U::k\n// CI hash: 0x1200 ?k@U@@QEAAXXZ\n// CI hash: 0x1000 ?f@U@@QEAAXXZ\n'
        self.assertEqual(self.unnamed(late), {f'{self.UNIT}.cpp': [0x1200]})
        text = pr_bot.unnamed_functions_text({f'{self.UNIT}.cpp': [0x1200]})
        self.assertIn(f'`{self.UNIT}.cpp`: 0x1200', text)
        self.assertIn('at the very top of the unit', text)

    def test_a_named_function_an_accepted_one_and_a_line_main_already_had_are_no_finding(self):
        named = '// 0x1200 U::k\n// CI hash: 0x1200 ?k@U@@QEAAXXZ\n#include "U.h"\n'
        self.assertEqual(self.unnamed(named), {})
        self.assertEqual(self.asked, [])
        late = '#include "U.h"\n// CI hash: 0x1200 ?k@U@@QEAAXXZ\n'
        self.assertEqual(self.unnamed(late, old=late), {})
        self.assertEqual(self.unnamed(late, accepted=[0x1200]), {})

    def test_a_renamed_unit_is_compared_with_its_old_file(self):
        late = '#include "U.h"\n// CI hash: 0x1200 ?k@U@@QEAAXXZ\n'
        files = [{'filename': f'{self.UNIT}.cpp', 'previous_filename': 'reconstruction/a/Old.cpp', 'status': 'renamed'}]
        self.assertEqual(self.unnamed(late, old=late, files=files), {})
        self.assertEqual(self.asked, [('base', ['reconstruction/a/Old.cpp'])])

    def test_a_ci_hash_line_is_read_in_every_spacing_the_ci_job_reads(self):
        for line in ('// CI hash:0x1200 ?k@U@@QEAAXXZ', '// CI hash:  0x1200\t?k@U@@QEAAXXZ'):
            self.assertEqual(self.unnamed(f'\ufeff#include "U.h"\n{line}\n'), {f'{self.UNIT}.cpp': [0x1200]}, line)

    def test_publication_happens_once_per_head(self):
        self.ensure()
        self.ensure()
        self.assertEqual([c for c in self.calls if c[0] == 'regenerate'], [('regenerate', [0x1100])])

    def test_a_claim_that_is_not_a_function_start_is_left_out_and_nothing_is_regenerated(self):
        self.table = {}
        self.ensure()
        self.assertEqual(self.calls, [])
        self.assertIsNone(self.state.get('rows_at'))
        self.assertEqual(self.bot.dropped_claims(self.files), [0x1100])

    def test_a_missing_function_table_publishes_nothing(self):
        self.table = None
        with mock.patch('sys.stderr'):
            self.ensure()
        self.assertEqual(self.calls, [])

    def test_a_dry_run_publishes_nothing(self):
        self.bot.dry_run = True
        self.ensure()
        self.assertEqual(self.calls, [])

    def test_a_unit_whose_claims_all_lack_rows_is_rejected_with_the_addresses(self):
        (self.bot.tree / f'{self.UNIT}.h').write_text('// 0x1100 U::g\n#pragma once\n')
        with self.assertRaises(pr_bot.Rejected) as caught:
            self.bot.units(self.files)
        self.assertIn('0x1100', caught.exception.text)
        self.assertIn('Not compared', caught.exception.text)

    def test_the_sticky_comment_names_dropped_claims_even_when_nothing_else_is_said(self):
        text = pr_bot.dropped_claims_text([0x1100, 0x1200])
        self.assertIn('0x1100, 0x1200', text)
        self.assertIn('no target row', text)
        many = pr_bot.dropped_claims_text(list(range(0x1000, 0x1000 + 30)))
        self.assertIn('and 10 more', many)


class Host1FreshRunTests(unittest.TestCase):
    """After rows are published, the head's earlier hash run (against the old base) is not used."""

    def test_an_older_run_is_set_aside_and_a_new_run_is_requested(self):
        with tempfile.TemporaryDirectory() as tmp:
            bot = pr_bot.Bot(root=ROOT, work=Path(tmp))
            bot.config['hash_wait'] = 0
            old = {'name': 'hash', 'head_sha': HEAD, 'status': 'completed', 'conclusion': 'success', 'id': 1,
                   'started_at': '2026-01-01T00:00:00Z', 'details_url': 'https://github.com/o/r/actions/runs/1/job/9'}
            calls = []
            bot.run = lambda argv, **kw: calls.append([str(a) for a in argv]) or subprocess.CompletedProcess(argv, 0, b'', b'')
            bot.gh_json = lambda *a: {'check_runs': [old]} if '/check-runs' in a[1] else ({'state': 'OPEN', 'isDraft': False} if a[0] == 'pr' else {'workflow_runs': []})
            state = pr_bot.State(Path(tmp) / 's', 7, HEAD)
            state.set('rows_at', '2026-01-02T00:00:00Z')
            with self.assertRaises(pr_bot.Stop):
                bot.host1(7, HEAD, [0x10], state, {})
            self.assertIn(['gh', 'pr', 'ready', '7', '-R', pr_bot.REPOSITORY, '--undo'], calls)
            self.assertFalse(any(c[:4] == ['gh', 'api', '-X', 'POST'] for c in calls))
            self.assertFalse(any(c[:3] == ['gh', 'run', 'download'] for c in calls))


class Host1LateRowTests(unittest.TestCase):
    """A finished run whose rows say `no-target` for a function main now has a row for was run against an old base."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.work = Path(self.tmp.name)
        self.bot = pr_bot.Bot(root=ROOT, work=self.work)
        self.bot.config['hash_wait'] = 0
        self.bot.config['download_retry_wait'] = 0
        shards = self.bot.tree / 'data/target-hashes'
        shards.mkdir(parents=True)
        (shards / 'sse-steam-1-7-104-part-000.json').write_text(json.dumps({'functions': [{'rva': 0x10}, {'rva': 0x20}]}))
        self.job = {'name': 'hash', 'head_sha': HEAD, 'status': 'completed', 'conclusion': 'success', 'id': 1,
                    'started_at': '2026-01-01T00:00:00Z', 'details_url': 'https://github.com/o/r/actions/runs/555/job/9'}
        self.rows = [{'rva': '0x10', 'unit': 'reconstruction/a/B.cpp', 'result': 'hash-match'},
                     {'rva': '0x20', 'unit': 'reconstruction/a/B.cpp', 'result': 'no-target', 'base': 'no-target'},
                     {'rva': '0x30', 'unit': 'reconstruction/a/B.cpp', 'result': 'no-target', 'base': 'no-target'}]
        self.calls = []
        self.bot.run = self.fake_run
        self.bot.gh_json = self.gh
        self.state = pr_bot.State(self.work / 's', 7, HEAD)

    def gh(self, *args):
        if '/check-runs' in args[1]:
            return {'check_runs': [self.job]}
        if '/artifacts' in args[1]:
            return {'artifacts': [{'name': 'hash-result'}]}
        if args[0] == 'pr':
            return {'state': 'OPEN', 'isDraft': False}
        return {'id': 555, 'head_sha': HEAD}

    def fake_run(self, argv, **kw):
        argv = [str(a) for a in argv]
        self.calls.append(argv)
        if argv[:3] == ['gh', 'run', 'download']:
            target = Path(argv[argv.index('-D') + 1])
            (target / 'hash-result.json').write_text(json.dumps({'0x10': 'pass', '0x20': 'fail'}))
            (target / 'target-result.json').write_text(json.dumps({'head_sha': HEAD, 'functions': self.rows}))
        return subprocess.CompletedProcess(argv, 0, b'', b'')

    def test_a_function_with_a_row_on_main_but_no_target_in_the_run_asks_for_a_fresh_run(self):
        self.bot.config['hash_wait'] = 600

        waits = []

        def stop_waiting(_seconds):
            waits.append(1)
            if len(waits) > 1:
                raise pr_bot.Stop('waiting for the fresh run')
        with mock.patch.object(pr_bot.time, 'sleep', stop_waiting), self.assertRaises(pr_bot.Stop):
            self.bot.host1(7, HEAD, [0x10, 0x20], self.state, {})
        self.assertEqual(self.state.get('rows_rerun'), [0x20])
        self.assertIsNotNone(self.state.get('rows_at'))
        self.assertIn(['gh', 'pr', 'ready', '7', '-R', pr_bot.REPOSITORY, '--undo'], self.calls)

    def test_a_no_target_without_a_published_row_is_taken_as_it_is(self):
        got = self.bot.host1(7, HEAD, [0x10, 0x30], self.state, {})
        self.assertEqual(got[0x10], 'pass')
        self.assertIsNone(self.state.get('rows_rerun'))

    def test_the_rerun_is_bounded(self):
        self.state.set('rows_rerun', [0x20])
        self.state.set('rows_rerun_n', pr_bot.ROWS_RERUN_LIMIT)
        got = self.bot.host1(7, HEAD, [0x10, 0x20], self.state, {})
        self.assertEqual(got[0x20], 'fail')

    def test_a_second_run_that_still_lacks_the_rows_is_asked_for_again(self):
        # The first request left the PR's recorded base alone, so its run saw the same old rows.
        self.bot.config['hash_wait'] = 600
        self.state.set('rows_rerun', [0x20])
        self.state.set('rows_rerun_n', 1)
        self.job['started_at'] = '2026-01-03T00:00:00Z'
        self.state.set('rows_at', '2026-01-02T00:00:00Z')

        waits = []

        def stop_waiting(_seconds):
            waits.append(1)
            if len(waits) > 1:
                raise pr_bot.Stop('waiting for the fresh run')
        with mock.patch.object(pr_bot.time, 'sleep', stop_waiting), self.assertRaises(pr_bot.Stop):
            self.bot.host1(7, HEAD, [0x10, 0x20], self.state, {})
        self.assertEqual(self.state.get('rows_rerun_n'), 2)
        self.assertIn(['gh', 'pr', 'ready', '7', '-R', pr_bot.REPOSITORY, '--undo'], self.calls)

    def test_a_retry_merges_main_into_the_branch_so_the_base_moves(self):
        merged = []
        self.bot.merge_main_into_branch = lambda pr, **_: merged.append(pr) or 'f' * 40
        with self.assertRaises(pr_bot.Waiting):
            self.bot.host1(7, HEAD, [0x10, 0x20], self.state, {})
        self.assertEqual(merged, [{'number': 7, 'headRefOid': HEAD}])
        self.assertFalse(any(c[:3] == ['gh', 'pr', 'ready'] for c in self.calls))

    def test_a_row_the_runs_own_base_already_had_is_not_late(self):
        base = 'b' * 40
        self.rows[1]['rva'] = '0x20'
        original = self.fake_run

        def with_base(argv, **kw):
            argv = [str(a) for a in argv]
            if argv[:2] == ['git', 'ls-tree']:
                return subprocess.CompletedProcess(argv, 0, b'data/target-hashes/sse-steam-1-7-104-part-000.json\n', b'')
            if argv[:2] == ['git', 'show']:
                return subprocess.CompletedProcess(argv, 0, json.dumps({'functions': [{'rva': 0x20}]}).encode(), b'')
            result = original(argv, **kw)
            if argv[:3] == ['gh', 'run', 'download']:
                target = Path(argv[argv.index('-D') + 1])
                (target / 'target-result.json').write_text(
                    json.dumps({'head_sha': HEAD, 'base_sha': base, 'functions': self.rows}))
            return result
        self.bot.run = with_base
        got = self.bot.host1(7, HEAD, [0x10, 0x20], self.state, {})
        self.assertEqual(got[0x20], 'fail')
        self.assertIsNone(self.state.get('rows_rerun_n'))


class HeaderBudgetMessageTests(unittest.TestCase):
    HEADER = '\n'.join(['// Source exposure: mixed', '// 0x1000 A::f', *(f'// extra line {i}' for i in range(9)),
                        '// Task: `x` @someone'])

    def problems(self):
        return lint_reconstruction.header_budget_problems('reconstruction/a/A.h', self.HEADER)

    def test_names_the_file_the_overage_and_the_counted_lines(self):
        (text,) = self.problems()
        self.assertIn('reconstruction/a/A.h: header is 5 lines over the budget: 11 lines count', text)
        self.assertIn('keep at most 6', text)
        self.assertIn('  - line 1: `// Source exposure: mixed`', text)
        self.assertIn('  - line 3: `// extra line 0`', text)
        self.assertNotIn('line 2:', text)  # the compared-function line is free
        self.assertIn('Delete or merge at least 5', text)

    def test_echoed_lines_carry_no_backticks_or_live_mentions(self):
        (text,) = self.problems()
        self.assertNotIn('@someone', text)
        self.assertIn("'x'", text)

    def test_a_long_list_is_cut_and_counted(self):
        header = '\n'.join(f'// line {i}' for i in range(30))
        (text,) = lint_reconstruction.header_budget_problems('reconstruction/a/B.h', header)
        self.assertIn('24 lines over', text)
        self.assertIn('and 15 more', text)

    def test_the_bot_comment_carries_the_message(self):
        text = pr_bot.header_rejection(self.problems())
        self.assertIn('held before any compile', text)
        self.assertIn('reconstruction/a/A.h: header is 5 lines over', text)
        self.assertIn('line 3', text)


if __name__ == '__main__':
    unittest.main()


class BlockCommentFindingsTests(unittest.TestCase):
    """A comment that sends the contributor to "the findings below" must list them, whatever the block."""

    def decision(self, blocked, key):
        return {'blocked': blocked, 'merge': False, key: [0x10], 'companions': [0x10] if key == 'companions' else [],
                'verdicts': {0x10: 'fail:precheck', 0x20: 'fail:precheck', 0x30: 'matched'},
                'pre': {0x10: ['reconstruction/a/B.cpp: finding one'], 0x20: ['reconstruction/a/B.cpp: finding one',
                                                                         '0x20: finding two']}}

    def test_stale_and_companion_comments_list_the_precheck_findings_once(self):
        for blocked, key in (('stale', 'stale'), ('companion', 'companions')):
            with self.subTest(blocked=blocked):
                text = pr_bot.outcome_body(HEAD, self.decision(blocked, key))
                self.assertIn('Findings from the mechanical checks', text)
                self.assertEqual(text.count('finding one'), 1)
                self.assertIn('- 0x20: finding two', text)
                self.assertLess(text.index('Findings from'), text.index('Please keep'))

    def test_the_findings_block_is_absent_when_no_function_failed_the_precheck(self):
        decision = self.decision('stale', 'stale')
        decision['verdicts'] = {0x10: 'fail:host1'}
        self.assertNotIn('Findings from', pr_bot.outcome_body(HEAD, decision))


class OutsideFirstTests(unittest.TestCase):
    def test_all_prs_are_submitted_oldest_first_regardless_of_author(self):
        def pr(number, login):
            return {'number': number, 'author': {'login': login}}
        maintainers = frozenset({'first-maintainer', 'second-maintainer'})
        listed = [pr(582, 'first-maintainer'), pr(579, 'SECOND-MAINTAINER'), pr(574, 'aivv73'), pr(570, 'first-maintainer'),
                  pr(550, 'eclepso')]
        self.assertEqual([p['number'] for p in pr_bot.outside_first(listed, maintainers)], [550, 570, 574, 579, 582])


    def test_sr_pr_order_env_var_does_not_change_oldest_first_order(self):
        def pr(number, login):
            return {'number': number, 'author': {'login': login}}
        maintainers = frozenset({'first-maintainer'})
        listed = [pr(582, 'first-maintainer'), pr(574, 'aivv73'), pr(570, 'first-maintainer'), pr(550, 'eclepso')]
        with mock.patch.dict(os.environ, {'SR_PR_ORDER': 'oldest'}):
            self.assertEqual([p['number'] for p in pr_bot.outside_first(listed, maintainers)], [550, 570, 574, 582])
        with mock.patch.dict(os.environ, {'SR_PR_ORDER': ''}):
            self.assertEqual([p['number'] for p in pr_bot.outside_first(listed, maintainers)], [550, 570, 574, 582])


class RepublishRowsTests(unittest.TestCase):
    """A merged PR whose rows main lost gets them published again before its record step."""

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        work = Path(self.tmp.name)
        self.bot = pr_bot.Bot(root=ROOT, work=work)
        shards = self.bot.tree / 'data/target-hashes'
        shards.mkdir(parents=True)
        (shards / 'sse-steam-1-7-104-part-000.json').write_text(json.dumps({'functions': [{'rva': 0x2010}]}))
        (self.bot.tree / 'data/progress.json').write_text(json.dumps({'functions': [{'rva': 0x2040}]}))
        table = work / 'functions.jsonl'
        table.write_text('\n'.join(json.dumps(dict(rva=r, **row())) for r in (0x2010, 0x2020, 0x2030, 0x2040)) + '\n')
        patch = mock.patch.dict('os.environ', {'SR_FUNCTION_TABLE': str(table)})
        patch.start()
        self.addCleanup(patch.stop)
        self.bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 0, b'', b'')
        self.asked = []

    def regenerate(self, number, extra=()):
        self.asked.append(sorted(extra))
        self.bot.tree.joinpath('data/target-hashes/sse-steam-1-7-104-part-001.json').write_text(
            json.dumps({'functions': [{'rva': r} for r in extra]}))

    def test_only_the_rows_main_lacks_are_published_again(self):
        self.bot.regenerate = self.regenerate
        got = self.bot.republish_rows([0x2010, 0x2020, 0x2030, 0x2040])
        self.assertEqual(self.asked, [[0x2020, 0x2030]])
        self.assertEqual(got, [0x2020, 0x2030])

    def test_nothing_is_published_when_every_row_is_there(self):
        self.bot.regenerate = self.regenerate
        self.assertEqual(self.bot.republish_rows([0x2010, 0x2040]), [])
        self.assertEqual(self.asked, [])


class CarriedEvidenceLineTests(unittest.TestCase):
    """The Reviewer is told why a carried host 1 stands, and the no-target wording is not used for a target."""

    def lines(self, reason):
        with tempfile.TemporaryDirectory() as tmp:
            bot = pr_bot.Bot(root=ROOT, work=Path(tmp))
            bot.binding_facts = lambda *a: ({}, None)
            return '\n'.join(bot.binding_lines('reconstruction/a/B.cpp', 'd', dict(carried=reason, host1='fail')))

    def test_a_digest_carry_names_the_two_host_build_and_not_the_missing_target(self):
        text = self.lines(pr_bot.CARRY_REASON_DIGEST)
        self.assertIn('two-host-matched build', text)
        self.assertNotIn('has no published target hash', text)

    def test_a_no_target_carry_keeps_its_wording(self):
        self.assertIn('has no published target hash', self.lines(pr_bot.CARRY_REASON))
