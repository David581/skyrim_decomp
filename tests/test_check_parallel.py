import json
import multiprocessing
import os
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import check  # noqa: E402


def ok():
    return None


def refuse(message):
    raise ValueError(message)


def die():
    os._exit(3)


class BackgroundChecks(unittest.TestCase):
    def run_with(self, jobs, calls):
        with mock.patch.dict(os.environ, {'SR_CHECK_JOBS': jobs}):
            with check.background(calls):
                pass

    def test_a_failing_child_fails_the_load_in_call_order(self):
        for jobs in ('1', '2'):
            with self.subTest(jobs=jobs):
                with self.assertRaisesRegex(ValueError, 'first'):
                    self.run_with(jobs, [(ok, ()), (refuse, ('first',)), (refuse, ('second',))])

    @unittest.skipIf(sys.platform == 'win32', 'without fork the check runs in this process, so a child that dies would end the test run itself')
    def test_a_child_that_dies_without_reporting_fails_the_load(self):
        with self.assertRaises(ValueError):
            self.run_with('2', [(die, ())])

    def test_passing_children_pass(self):
        self.run_with('2', [(ok, ()), (ok, ())])


class InventoryPool(unittest.TestCase):
    def entries(self, count):
        return [{'id': f'f{i}', 'status': 'mapped'} for i in range(count)]

    def test_pool_and_serial_runs_agree_and_keep_inventory_order(self):
        def fake(fn, target, root):
            if fn['id'] in ('f7', 'f9'):
                raise ValueError(fn['id'])
            return (fn['id'], 'stale') if fn['id'] == 'f3' else None
        with mock.patch.object(check, '_check_function', fake):
            with mock.patch.object(check, '_PARALLEL_MIN', 1), mock.patch.object(check, '_CHUNK', 1):
                for jobs in ('1', '4'):
                    with mock.patch.dict(os.environ, {'SR_CHECK_JOBS': jobs}):
                        seen = []
                        with self.assertRaisesRegex(ValueError, 'f7'):
                            for outcome in check._check_functions(self.entries(20), {}, None):
                                seen.append(outcome)
                        self.assertEqual(seen, [None, None, None, ('f3', 'stale'), None, None, None])


def _reference_work(fn):
    """The inventory-order dispatch that shard-ordered dispatch replaced, kept to compare outputs."""
    target, root = _REFERENCE
    outcome = check._check_function(fn, target, root)
    memo = check._STALE_MEMO.get()
    if memo is None or fn['status'] != 'matched':
        return outcome, None
    key = (str(check.ROOT if root is None else root), fn.get('id'), fn.get('report'))
    return outcome, (key, memo.get(key))


_REFERENCE = None


def reference_check_functions(entries, target, root, jobs):
    global _REFERENCE
    _REFERENCE = (target, root)
    with multiprocessing.get_context('fork').Pool(jobs) as pool:
        memo = check._STALE_MEMO.get()
        for outcome, learned in pool.imap(_reference_work, entries, chunksize=check._CHUNK):
            if memo is not None and learned is not None and learned[1] is not None:
                memo[learned[0]] = learned[1]
            yield outcome


def mixed_entries(count):
    """Entries spread over several match shards (0x10000 RVA ranges), interleaved in inventory order."""
    entries = []
    for i in range(count):
        rva = ((i * 7) % 5) * 0x10000 + i * 0x10
        status = 'matched' if i % 3 else 'mapped'
        entries.append({'id': f'f{i}', 'status': status, 'rva': rva,
                        'report': f'reports/b/0x{rva:x}.json' if i % 11 else None})
    return entries


def verdict_of(run):
    """(outcomes seen before the stop, the exception raised or None, staleness learned)."""
    seen, raised = [], None
    with check.staleness_scope():
        try:
            for outcome in run():
                seen.append(outcome)
        except Exception as exc:  # noqa: BLE001 - the verdict includes which error stopped the run
            raised = (type(exc).__name__, str(exc))
        return seen, raised, dict(check._STALE_MEMO.get())


def verdict_fake(failing, stale):
    def fake(fn, target, root):
        memo = check._STALE_MEMO.get()
        if memo is not None and fn['status'] == 'matched':
            memo[(str(check.ROOT), fn['id'], fn.get('report'))] = ('state', fn['id'])
        if fn['id'] in failing:
            raise (KeyError if fn['id'] == 'f40' else ValueError)(f'bad {fn["id"]}')
        return (fn['id'], f'stale {fn["id"]}') if fn['id'] in stale else None
    return fake


class ShardOrder(unittest.TestCase):
    def run_new(self, entries):
        return lambda: check._check_functions(entries, {}, None)

    def run_old(self, entries):
        return lambda: reference_check_functions(entries, {}, None, 4)

    def compare(self, failing, stale):
        entries = mixed_entries(300)
        with mock.patch.object(check, '_check_function', verdict_fake(failing, stale)), \
                mock.patch.object(check, '_PARALLEL_MIN', 1), mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '4'}):
            old = verdict_of(self.run_old(entries))
            new = verdict_of(self.run_new(entries))
            with mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '1'}):
                serial = verdict_of(self.run_new(entries))
        return old, new, serial

    def test_passing_inventory_gives_the_same_outcomes_and_staleness(self):
        old, new, serial = self.compare(set(), {'f3', 'f150', 'f299'})
        self.assertEqual(new, old)
        self.assertEqual([o for o in old[0] if o], [('f3', 'stale f3'), ('f150', 'stale f150'), ('f299', 'stale f299')])
        self.assertEqual(len(old[0]), 300)
        self.assertIsNone(old[1])
        self.assertEqual(serial[0], old[0])

    def test_the_first_failure_in_inventory_order_is_the_one_raised(self):
        # f200 sits in an earlier-finishing shard than f40; inventory order still decides. A failing
        # run discards its outcomes, so only the exception is the shared verdict; the outcomes the
        # new dispatch yields before it are exactly the serial run's, the old pool lost its chunk.
        old, new, serial = self.compare({'f60', 'f200', 'f40', 'f299'}, {'f3', 'f30', 'f250'})
        self.assertEqual(old[1], ('KeyError', "'bad f40'"))
        self.assertEqual(new[1], old[1])
        self.assertEqual(serial[:2], new[:2])
        self.assertEqual(len(new[0]), 40)
        self.assertEqual([o for o in new[0] if o], [('f3', 'stale f3'), ('f30', 'stale f30')])
        self.assertEqual(new[0][:len(old[0])], old[0])

    def test_a_failure_in_the_last_entry_still_yields_everything_before_it(self):
        old, new, serial = self.compare({'f299'}, set())
        self.assertEqual(new[1], ('ValueError', 'bad f299'))
        self.assertEqual(new[1], old[1])
        self.assertEqual(len(new[0]), 299)
        self.assertEqual(serial[:2], new[:2])

    def test_every_shard_is_validated_by_one_worker_in_one_stretch(self):
        entries = mixed_entries(600)
        visits = {}

        def trace(fn, target, root):
            return (fn['id'], os.getpid(), check._shard_key(fn))

        with mock.patch.object(check, '_check_function', trace), mock.patch.object(check, '_PARALLEL_MIN', 1), \
                mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '4'}):
            outcomes = list(check._check_functions(entries, {}, None))
        self.assertEqual([o[0] for o in outcomes], [e['id'] for e in entries])
        for _, pid, shard in outcomes:
            visits.setdefault(shard, set()).add(pid)
        self.assertEqual(len(visits), 6)  # five shards and the entries without a record
        self.assertTrue(all(len(pids) == 1 for pids in visits.values()), visits)

    def test_shard_key_follows_the_record_the_entry_names(self):
        self.assertEqual(check._shard_key({'report': 'reports/b/0x1f0000.json'}), 'reports/b/packs/match-01f.xz')
        self.assertEqual(check._shard_key({'report': None}), '')
        self.assertEqual(check._shard_key({}), '')
        self.assertEqual(check._shard_key({'report': 'elsewhere/0x10.json'}), '')


class Unpicklable(Exception):
    def __reduce__(self):
        raise TypeError('not picklable')


class InProcessRun(unittest.TestCase):
    """Without a pool (one job, a small inventory, or no fork) entries still run shard by shard."""

    def test_each_shard_is_unpacked_once_and_outcomes_keep_inventory_order(self):
        import record_store
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            build = root / 'reports' / 'b'
            build.mkdir(parents=True)
            rvas = [((i * 7) % 5) * 0x10000 + i * 0x10 for i in range(60)]
            for rva in rvas:
                (build / f'0x{rva:x}.json').write_text(f'{{"rva": {rva}}}\n', newline='\n')
            record_store.pack_build(build)
            entries = [{'id': f'f{i}', 'status': 'mapped', 'report': f'reports/b/0x{rva:x}.json'}
                       for i, rva in enumerate(rvas)]

            def reads(fn, target, root):
                return fn['id'], json.loads(record_store.read_bytes(root / fn['report']))['rva']

            unpacked = []
            real = record_store.lzma.decompress
            record_store._cache.clear()
            for method in ('fork', 'spawn'):
                with self.subTest(method=method):
                    unpacked.clear()
                    record_store._cache.clear()
                    with mock.patch.object(check, '_check_function', reads), \
                            mock.patch.object(check, '_start_method', lambda: method), \
                            mock.patch.object(record_store, 'CACHE_SHARDS', 1), \
                            mock.patch.object(record_store.lzma, 'decompress',
                                              lambda blob: unpacked.append(1) or real(blob)), \
                            mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '1'}):
                        outcomes = list(check._check_functions(entries, {}, root))
                    self.assertEqual(outcomes, [(f'f{i}', rva) for i, rva in enumerate(rvas)])
                    self.assertEqual(len(unpacked), 5)  # in inventory order it would be 60
            record_store._cache.clear()

    def test_an_exception_is_raised_as_it_was_not_as_a_pool_would_carry_it(self):
        def fake(fn, target, root):
            if fn['id'] == 'f5':
                raise Unpicklable('kept')
            return None
        with mock.patch.object(check, '_check_function', fake), mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '1'}):
            seen = []
            with self.assertRaises(Unpicklable):
                for outcome in check._check_functions(mixed_entries(30), {}, None):
                    seen.append(outcome)
        self.assertEqual(seen, [None] * 5)

    def test_without_fork_a_small_inventory_does_not_start_a_pool(self):
        with mock.patch.object(check, '_start_method', lambda: 'spawn'), \
                mock.patch.object(check, '_check_function', lambda fn, target, root: fn['id']), \
                mock.patch.object(check.multiprocessing, 'get_context', side_effect=AssertionError('pool')), \
                mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '4'}):
            entries = mixed_entries(check._SPAWN_MIN - 1)
            self.assertEqual(list(check._check_functions(entries, {}, None)), [e['id'] for e in entries])


class SpawnPool(unittest.TestCase):
    """A spawned pool runs the real record checks, so the entries are ones they settle without files."""

    def entries(self):
        # `mapped` entries without a record pass; `named` on one that is not matched fails.
        entries = mixed_entries(90)
        for fn in entries:
            fn['status'], fn['report'] = 'mapped', None
        for index in (61, 23, 80):
            entries[index]['named'] = True
        return entries

    def run_with(self, method, jobs):
        seen, raised = [], None
        with mock.patch.object(check.multiprocessing, 'get_context', wraps=multiprocessing.get_context) as contexts, \
                mock.patch.object(check, '_start_method', lambda: method), \
                mock.patch.object(check, '_SPAWN_MIN', 1), mock.patch.object(check, '_PARALLEL_MIN', 1), \
                mock.patch.object(check.local_load, 'limit', lambda: None), \
                mock.patch.dict(os.environ, {'SR_CHECK_JOBS': jobs}):
            with check.staleness_scope():
                try:
                    for outcome in check._check_functions(self.entries(), {}, None):
                        seen.append(outcome)
                except ValueError as exc:
                    raised = str(exc)
        return seen, raised, [c.args for c in contexts.call_args_list]

    def test_a_spawned_pool_reports_what_an_in_process_run_reports(self):
        serial = self.run_with('spawn', '1')
        self.assertEqual(serial, ([None] * 23, 'Function f23: named is set on an entry that is not matched', []))
        self.assertEqual(self.run_with('spawn', '2'), serial[:2] + ([('spawn',)],))

    def test_spawned_workers_are_given_the_tree_this_process_resolved(self):
        # A spawned worker imports its own check module, so a ROOT set here would not reach it.
        real = multiprocessing.get_context('spawn')
        given = []

        class Context:
            def Pool(self, processes, initializer, initargs):
                given.append(initargs)
                return real.Pool(processes, initializer, initargs)

        with tempfile.TemporaryDirectory() as tmp, \
                mock.patch.object(check, 'ROOT', Path(tmp)), \
                mock.patch.object(check.multiprocessing, 'get_context', lambda method: Context()), \
                mock.patch.object(check, '_start_method', lambda: 'spawn'), \
                mock.patch.object(check, '_SPAWN_MIN', 1), \
                mock.patch.object(check.local_load, 'limit', lambda: None), \
                mock.patch.dict(os.environ, {'SR_CHECK_JOBS': '2'}):
            entries = [fn for fn in self.entries() if 'named' not in fn]
            self.assertEqual(list(check._check_functions(entries, {}, None)), [None] * len(entries))
        self.assertEqual(given, [({}, Path(tmp))])


class EvidenceLookups(unittest.TestCase):
    def test_answers_match_the_per_entry_lookup_and_unpack_each_shard_once(self):
        import record_store
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            build = root / 'reports' / 'b'
            build.mkdir(parents=True)
            names = [f'0x{rva:x}.json' for rva in (0x1000, 0x20000, 0x1010, 0x20010, 0x30000)]
            for name in names:
                (build / name).write_text('{}\n', newline='\n')
            record_store.pack_build(build)
            (build / '0x40000.json').write_text('{}\n', newline='\n')
            (root / 'findings').mkdir()
            (root / 'findings/a.md').write_text('x')
            evidence = [f'reports/b/{name}' for name in names] + ['reports/b/0x40000.json', 'reports/b/0x50000.json',
                                                                  'reports/b/0x1000.json', 'findings/a.md']
            functions = [{'evidence': name} for name in evidence] + [{'evidence': None}, {}]
            unpacked = []
            real = record_store.lzma.decompress
            record_store._cache.clear()
            with mock.patch.object(record_store, 'CACHE_SHARDS', 1), \
                    mock.patch.object(record_store.lzma, 'decompress', lambda blob: unpacked.append(1) or real(blob)):
                found = check._record_evidence_exists(functions, root)
            self.assertEqual(len(unpacked), 3)  # shards 000, 002 and 003
            self.assertEqual(sorted(found), sorted(n for n in set(evidence) if n.startswith('reports/')))
            record_store._cache.clear()
            for name, exists in found.items():
                self.assertEqual(exists, record_store.is_file(root / name), name)
            self.assertEqual([found[n] for n in ('reports/b/0x40000.json', 'reports/b/0x50000.json')], [True, False])


if __name__ == '__main__':
    unittest.main()
