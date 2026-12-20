"""Shared-source preflight regression checks with toy source and COFF."""
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import compare
import contrib
import contrib_dependents as dependents
from pecoff import CoffObject
import synthetic_pecoff as fx
import target_hashes as hashes


class DependentChecks(unittest.TestCase):
    def setUp(self):
        directory = tempfile.TemporaryDirectory()
        self.addCleanup(directory.cleanup)
        self.repo = Path(directory.name)
        self.ctx = contrib.Ctx(repo=self.repo, private=self.repo / '.local', as_json=True)
        self.unit = 'reconstruction/toy/Widget.cpp'
        self.header = 'reconstruction/toy/Widget.h'
        self.shared = 'reconstruction/toy/Shared.cpp'
        self.other = 'reconstruction/toy/Other.cpp'
        self.recipe = contrib.DEFAULT_RECIPE
        self.write(self.unit, '#include "Widget.h"\n')
        self.write(self.header, '#include "Shared.cpp"\n')
        self.write(self.shared, 'int Value = 1;\n')
        self.write(self.other, 'int Unrelated = 1;\n')
        self.write(self.recipe, '{}')
        self.records = [
            self.record(0x1000, self.unit, [self.unit, self.header, self.shared]),
            self.record(0x1001, self.unit, [self.unit, self.header, self.shared]),
            self.record(0x1002, self.other, [self.other]),
        ]
        self.good = fx.coff_object()
        _, section = compare.find_function(CoffObject(self.good), fx.FUNCTION)
        self.manifest = dict(build_id='toy', recipe_sha256={self.recipe: hashes.digest(b'{}')},
                             functions=[dict(rva=fn['rva'], size=len(section.data),
                                             extraction='linked-reference-inference',
                                             **hashes.section_hash(section)) for fn, _ in self.records])

    def write(self, path, text):
        path = self.repo / path
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text)

    def git(self, *args):
        return subprocess.check_output(['git', *args], cwd=self.repo, text=True).strip()

    def record(self, rva, unit, closure):
        return (dict(rva=rva, name='Widget::Work', status='matched'),
                dict(source=dict(compiled=unit, translation_unit=closure),
                     runs=[{'report': dict(contract_version=2, function={'symbol': fx.FUNCTION})}]))

    def commit_all(self):
        self.git('init', '-q')
        self.git('add', '.')
        self.git('-c', 'user.name=t', '-c', 'user.email=t@t', 'commit', '-qm', 'toy')

    def test_a_clean_checkout_at_head_is_used_in_place_and_an_edited_one_is_copied(self):
        self.commit_all()
        self.assertTrue(dependents.checkout_is(self.ctx, 'HEAD'))
        with tempfile.TemporaryDirectory() as work, dependents.source_tree(self.ctx, 'HEAD', Path(work)) as root:
            self.assertEqual(root, self.repo)
        self.write(self.other, 'int Unrelated = 2;\n')
        self.assertFalse(dependents.checkout_is(self.ctx, 'HEAD'))
        self.assertFalse(dependents.checkout_is(self.ctx, 'no-such-revision'))
        with tempfile.TemporaryDirectory() as work, dependents.source_tree(self.ctx, 'HEAD', Path(work)) as root:
            self.assertNotEqual(root, self.repo)
            self.assertEqual((root / self.other).read_text(), 'int Unrelated = 1;\n')

    def test_a_failed_archive_names_what_git_said(self):
        self.commit_all()
        self.write(self.other, 'int Unrelated = 2;\n')
        with tempfile.TemporaryDirectory() as work, self.assertRaises(Exception) as caught:
            with dependents.source_tree(self.ctx, 'HEAD~5', Path(work)):
                pass
        self.assertIn('HEAD~5', str(caught.exception))

    def test_files_git_status_does_not_show_keep_the_copy(self):
        self.commit_all()
        self.assertTrue(dependents.checkout_is(self.ctx, 'HEAD'))
        # An ignored header is read in place but is not in HEAD's tree.
        self.write('.gitignore', 'reconstruction/toy/Scratch.h\n')
        self.git('add', '.gitignore')
        self.git('-c', 'user.name=t', '-c', 'user.email=t@t', 'commit', '-qm', 'ignore')
        self.write('reconstruction/toy/Scratch.h', 'int Scratch;\n')
        self.assertFalse(dependents.checkout_is(self.ctx, 'HEAD'))
        (self.repo / 'reconstruction/toy/Scratch.h').unlink()
        self.assertTrue(dependents.checkout_is(self.ctx, 'HEAD'))
        # A tracked file whose edit git is told not to look at, either way.
        for flag in ('--assume-unchanged', '--skip-worktree'):
            self.git('update-index', flag, self.other)
            self.write(self.other, 'int Unrelated = 2;\n')
            self.assertEqual(self.git('status', '--porcelain', '--', 'reconstruction'), '')
            self.assertFalse(dependents.checkout_is(self.ctx, 'HEAD'), flag)
            self.git('update-index', flag.replace('--', '--no-'), self.other)
            self.git('checkout', '--', self.other)
        self.assertTrue(dependents.checkout_is(self.ctx, 'HEAD'))

    def test_the_preflight_problem_carries_the_snapshot_error(self):
        problems, warnings = [], []
        failure = ValueError('could not read reconstruction from the index tree: fatal: not a valid object name')
        with patch.object(dependents, 'recheck', side_effect=failure):
            self.assertIsNone(contrib.check_dependents(self.ctx, [('M', self.shared)], 'HEAD', problems, warnings))
        self.assertEqual(len(problems), 1)
        self.assertIn('fatal: not a valid object name', problems[0])
        # check_dependents does nothing once a problem is known, so the empty-message case starts afresh.
        problems = []
        with patch.object(dependents, 'recheck', side_effect=OSError()):
            contrib.check_dependents(self.ctx, [('M', self.shared)], 'HEAD', problems, warnings)
        self.assertEqual(problems, ['dependent recheck could not read the source snapshot or published target manifest'])

    def test_staged_preflight_rechecks_transitive_includes_and_deduplicates_the_compile(self):
        self.git('init', '-q')
        self.git('add', '--', 'reconstruction')
        self.git('-c', 'user.name=Fixture', '-c', 'user.email=fixture@example.org', 'commit', '-qm', 'toy')
        self.write(self.shared, 'int Value = 2;\n')
        self.write(self.header, '#include "Shared.cpp"\n// shared header edit\n')
        self.git('add', '--', self.shared, self.header)
        self.write(self.shared, 'int Value = 1;\n')
        self.assertEqual(self.git('status', '--porcelain').splitlines()[0][:2], 'MM')

        def compile_unit(_ctx, root, unit, _recipe, out, _tool):
            self.assertEqual(unit, self.unit)
            obj = out.with_suffix('.obj')
            changed = (root / self.shared).read_text() == 'int Value = 2;\n'
            obj.write_bytes(fx.coff_object(code=fx.CODE[:-1] + b'\x90') if changed else self.good)
            return {'object': obj}

        args = contrib.parser().parse_args(['preflight', '--staged', '--base', 'HEAD'])
        with patch('contrib.intake_problems', side_effect=lambda *_a, **_kw: []), \
                patch('contrib_dependents.accepted_records', return_value=self.records), \
                patch('target_hashes.load_manifest', return_value=self.manifest), \
                patch('contrib_dependents.prefetch_objects', return_value={}), \
                patch('contrib.check_toolchain', return_value={}), \
                patch('contrib.compile_unit', side_effect=compile_unit) as compiled:
            code, result, _ = contrib.cmd_preflight(self.ctx, args)
            self.assertEqual(code, contrib.FAILED)
            self.assertEqual(result['dependent_recheck']['units'], 1)
            self.assertEqual([row['rva'] for row in result['dependent_recheck']['functions']], ['0x1000', '0x1001'])
            self.assertTrue(all(self.shared in line and self.header in line for line in result['blockers']))
            compiled.assert_called_once()
            compiled.reset_mock()
            args.staged = False
            code, result, _ = contrib.cmd_preflight(self.ctx, args)
            self.assertEqual(code, contrib.OK, result)
            self.assertEqual([row['result'] for row in result['dependent_recheck']['functions']], ['hash-match'] * 2)
            compiled.assert_called_once()

    def test_identifies_broken_closure_and_newly_resolved_angle_include(self):
        (self.repo / self.shared).unlink()
        affected = list(dependents.affected_units(self.repo, self.records, {self.shared: 'D'}))
        self.assertEqual([(unit, causes, closure) for unit, _refs, causes, closure in affected],
                         [(self.unit, [self.shared], None)])
        self.write(self.other, '#include <toy/Shared.cpp>\n')
        self.write(self.shared, 'int Value = 1;\n')
        affected = list(dependents.affected_units(self.repo, self.records, {self.shared: 'A'}))
        self.assertEqual({unit for unit, *_ in affected}, {self.unit, self.other})

    def test_compare_opt_in_reports_a_regression_after_a_passing_task(self):
        changes = [('M', self.header)]
        dependent = dict(functions=[dict(rva='0x1000', name='Widget::Work', unit=self.unit,
                                         result='mismatch', reason='published hash mismatch',
                                         includes=[self.header])])
        with patch('contrib.run_compare', side_effect=lambda *_a, **_kw: (contrib.OK, {}, None)), \
                patch('contrib.preflight_base', return_value='HEAD'), patch('contrib.git', return_value='HEAD'), \
                patch('contrib.working_source_changes', return_value=changes), \
                patch('contrib.intake_problems', return_value=[]), \
                patch('contrib_dependents.recheck', return_value=dependent) as recheck:
            self.assertEqual(contrib.cmd_compare(self.ctx, contrib.parser().parse_args(['compare']))[0], contrib.OK)
            recheck.assert_not_called()
            args = contrib.parser().parse_args(['compare', '--dependents'])
            code, result, _ = contrib.cmd_compare(self.ctx, args)
        recheck.assert_called_once_with(self.ctx, changes, None)
        self.assertEqual(code, contrib.FAILED)
        self.assertIn(f'after editing {self.header}', result['dependent_blockers'][0])

    def test_prefetched_object_uses_the_same_published_hash_comparison(self):
        units = list(dependents.affected_units(self.repo, self.records, {self.header: 'M'}))
        host = dict(backend='ssh', loader='native', batch=2)

        def batch_run(batch, _stage, outputs):
            [(task, files)] = batch
            self.assertEqual(task['functions'], [])
            self.assertEqual(task['compiled'], self.unit)
            self.assertEqual(files[self.shared], self.repo / self.shared)
            dest = outputs[task['task_id']]
            dest.mkdir(parents=True)
            (dest / 'candidate.obj').write_bytes(self.good)
            return {task['task_id']: (0, dest, None)}

        with patch('runners.load', return_value={'hosts': {'pc': host}, 'compare_prefer': []}), \
                patch('runners.reachable', return_value=True), patch('runners.with_image', return_value=host), \
                patch('runners.BatchHost') as batch, \
                patch('contrib.compile_unit') as compiled:
            batch.return_value.run.side_effect = batch_run
            rows = dependents.compare_units(self.ctx, self.repo, self.repo, units, self.manifest)
        batch.return_value.run.assert_called_once()
        self.assertEqual([row['result'] for row in rows], ['hash-match'] * 2)
        compiled.assert_not_called()

    def test_keyword_only_variant_detection(self):
        # Issue #2266: U (struct) vs V (class) in MSVC UDT type-tag positions is a mangling-only change.
        cases_true = [
            ('?Update@NiNode@@QEAAXPEAVNiUpdateData@@@Z', '?Update@NiNode@@QEAAXPEAUNiUpdateData@@@Z'),
            # Name backreference (self-referencing method parameter).
            ('?Copy@NiUpdateData@@QEAAXAEBV1@@Z', '?Copy@NiUpdateData@@QEAAXAEBU1@@Z'),
            # Nested/namespaced type.
            ('?Func@Foo@@QEAAXPEAUGeometryGroup@BSBatchRenderer@@@Z',
             '?Func@Foo@@QEAAXPEAVGeometryGroup@BSBatchRenderer@@@Z'),
            # Templated type parameter.
            ('?Func@Foo@@QEAAXPEAU?$BSTArray@H@@@Z', '?Func@Foo@@QEAAXPEAV?$BSTArray@H@@@Z'),
            # UDT tag inside template argument of qualified name.
            ('?Func@?$Container@VNiUpdateData@@@@QEAAXXZ', '?Func@?$Container@UNiUpdateData@@@@QEAAXXZ'),
            # Constructor parameter.
            ('??0NiNode@@QEAA@PEAVNiAVObject@@@Z', '??0NiNode@@QEAA@PEAUNiAVObject@@@Z'),
        ]
        for old, new in cases_true:
            self.assertTrue(dependents._is_keyword_only_variant(old, new), f'{old} -> {new}')
            self.assertTrue(dependents._is_keyword_only_variant(new, old), f'{new} -> {old}')
        # Identifier mutations (not UDT tag positions) and structural mismatches must NOT match.
        cases_false = [
            ('?GetU@NiNode@@QEAAXXZ', '?GetV@NiNode@@QEAAXXZ'),
            ('?GetValue@@YAXXZ', '?GetUalue@@YAXXZ'),
            ('?Update@NiVertex@@QEAAXXZ', '?Update@NiUertex@@QEAAXXZ'),
            ('?Update@NiNode@@QEAAXPEAVNiVector@@@Z', '?Update@NiNode@@QEAAXPEAVNiUector@@@Z'),
            ('?Update@NiNode@@QEAAXPEAVNiUpdateData@@@Z', '?Update@NiNode@@QEAAXPEAVNiUpdateData@@@Z'),
            ('?Update@NiNode@@QEAAXPEAVNiUpdateData@@@Z', '?Update@NiNode@@QEAAXPEAUNiUpdateData@@@ZX'),
            ('not_a_mangled_name_U', 'not_a_mangled_name_V'),
        ]
        for old, new in cases_false:
            self.assertFalse(dependents._is_keyword_only_variant(old, new), f'{old} -> {new}')

    def test_keyword_only_match_edge_cases(self):
        from types import SimpleNamespace
        from pecoff import Reject
        old = '?Update@NiNode@@QEAAXPEAVNiUpdateData@@@Z'
        new = '?Update@NiNode@@QEAAXPEAUNiUpdateData@@@Z'
        code_sec = SimpleNamespace(flags=0x00000020)
        data_sec = SimpleNamespace(flags=0x00000040)

        def make_obj(syms, sections=(code_sec,)):
            return SimpleNamespace(
                symbols={i: s for i, s in enumerate(syms)},
                sections=list(sections),
                section=lambda idx: sections[idx - 1],
            )

        # Unique code-section external symbol matching hash -> accepted.
        obj = make_obj([SimpleNamespace(name=new, section=1, storage=2)])
        with patch('pecoff.CoffObject', return_value=obj), \
                patch.object(hashes, 'candidate', return_value='hash-match') as cand:
            self.assertEqual(dependents._keyword_only_match(b'obj', old, {}, hashes), new)
            cand.assert_called_once_with(b'obj', new, {})
        # Hash mismatch or Reject from candidate -> None.
        with patch('pecoff.CoffObject', return_value=obj), \
                patch.object(hashes, 'candidate', return_value='mismatch'):
            self.assertIsNone(dependents._keyword_only_match(b'obj', old, {}, hashes))
        with patch('pecoff.CoffObject', return_value=obj), \
                patch.object(hashes, 'candidate', side_effect=Reject('hash-error', 'bad')):
            self.assertIsNone(dependents._keyword_only_match(b'obj', old, {}, hashes))
        # Non-code section, non-external storage, out-of-range section -> None.
        for bad_syms in (
            [SimpleNamespace(name=new, section=2, storage=2)],
            [SimpleNamespace(name=new, section=1, storage=3)],
            [SimpleNamespace(name=new, section=99, storage=2)],
        ):
            with patch('pecoff.CoffObject', return_value=make_obj(bad_syms, (code_sec, data_sec))):
                self.assertIsNone(dependents._keyword_only_match(b'obj', old, {}, hashes))
        # Ambiguous candidates -> None.
        ambig = make_obj([
            SimpleNamespace(name=new, section=1, storage=2),
            SimpleNamespace(name=new, section=1, storage=2),
        ])
        with patch('pecoff.CoffObject', return_value=ambig):
            self.assertIsNone(dependents._keyword_only_match(b'obj', old, {}, hashes))
        # Out-of-range section raising Reject inside section() is caught cleanly.
        bad_sec_obj = SimpleNamespace(
            symbols={0: SimpleNamespace(name=new, section=1, storage=2)},
            sections=[code_sec],
            section=lambda _idx: (_ for _ in ()).throw(Reject('malformed-object', 'bad section')),
        )
        with patch('pecoff.CoffObject', return_value=bad_sec_obj):
            self.assertIsNone(dependents._keyword_only_match(b'obj', old, {}, hashes))

    def test_compare_units_gates_keyword_only_fallback_and_check_dependents_warns(self):
        from pecoff import Reject
        old = '?Update@NiNode@@QEAAXPEAVNiUpdateData@@@Z'
        new = '?Update@NiNode@@QEAAXPEAUNiUpdateData@@@Z'
        rec = (dict(rva=0x1000, name='NiNode::Update', status='matched'),
               dict(source=dict(compiled=self.unit, translation_unit=[self.unit, self.header]),
                    runs=[{'report': dict(contract_version=2, function={'symbol': old})}]))
        units = [(self.unit, [rec], [self.header], [self.unit, self.header])]
        manifest = dict(build_id='toy', recipe_sha256={self.recipe: hashes.digest(b'{}')},
                        functions=[dict(rva=0x1000, size=1, extraction='linked-reference-inference')])
        obj_path = self.repo / 'fake.obj'
        obj_path.write_bytes(self.good)
        # Missing symbol -> fallback accepts unique keyword-only hash-match and marks re_recorded.
        with patch('contrib.check_toolchain', return_value={}), \
                patch('contrib_dependents.prefetch_objects', return_value={}), \
                patch('contrib.compile_unit', return_value={'object': obj_path}), \
                patch.object(hashes, 'candidate', side_effect=Reject('function-symbol-missing', 'gone')), \
                patch.object(dependents, '_keyword_only_match', return_value=new) as kw:
            rows = dependents.compare_units(self.ctx, self.repo, self.repo, units, manifest)
        kw.assert_called_once()
        self.assertEqual(rows[0]['result'], 'hash-match')
        self.assertTrue(rows[0]['re_recorded'])
        self.assertEqual(rows[0]['old_symbol'], old)
        self.assertEqual(rows[0]['new_symbol'], new)
        # Non-function-symbol-missing Reject must NOT trigger fallback.
        with patch('contrib.check_toolchain', return_value={}), \
                patch('contrib_dependents.prefetch_objects', return_value={}), \
                patch('contrib.compile_unit', return_value={'object': obj_path}), \
                patch.object(hashes, 'candidate', side_effect=Reject('candidate-boundary-unsupported', 'bad')), \
                patch.object(dependents, '_keyword_only_match') as kw:
            rows_no_fb = dependents.compare_units(self.ctx, self.repo, self.repo, units, manifest)
        kw.assert_not_called()
        self.assertEqual(rows_no_fb[0]['result'], 'mismatch')
        # contrib.check_dependents surfaces re_recorded rows as warnings naming old -> new.
        problems, warnings = [], []
        with patch.object(dependents, 'recheck', return_value=dict(units=1, seconds=0.0, functions=rows)):
            contrib.check_dependents(self.ctx, [('M', self.header)], 'HEAD', problems, warnings)
        self.assertEqual(problems, [])
        self.assertEqual(len(warnings), 1)
        self.assertIn(old, warnings[0])
        self.assertIn(new, warnings[0])
        self.assertIn('0x1000', warnings[0])


if __name__ == '__main__':
    unittest.main()
