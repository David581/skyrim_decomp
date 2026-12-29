import json
import posixpath
import shutil
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import digest_v2  # noqa: E402
import migrate_layout as ml  # noqa: E402
import record_store  # noqa: E402
import source_digest  # noqa: E402
import source_moves  # noqa: E402
import unit_paths as up  # noqa: E402

HEAD = '// Source exposure: black-box\n// Labels: v2\n'


def unit(cls, includes=()):
    inc = ''.join(f'#include "{i}"\n' for i in includes)
    header = f'{HEAD}#pragma once\n{inc}class {cls} {{ public: int x; }};\n'
    cpp = f'{HEAD}// 0x1000 {cls}::F\n#include "{cls}.h"\nint {cls}_f() {{ return 1; }}\n'
    return header, cpp


class UnitPathTests(unittest.TestCase):
    def test_classes_land_in_subsystem_areas(self):
        for cls, area in (('NiNode', 'gamebryo/nimain'), ('NiBlendFloatInterpolator', 'gamebryo/nianimation'),
                          ('BSFixedString', 'bscore'), ('TESObjectREFR', 'skyrim_shared/refs'),
                          ('ExtraDataList', 'skyrim_shared/extradata'), ('CombatTargetSelector', 'skyrim/ai/combat'),
                          ('PlayerCharacterTyped', 'skyrim_shared/actors'), ('BSImagespaceShaderBlur3', 'bsshader'),
                          ('ComplexPass', 'skyrim_shared/forms')):
            self.assertEqual(up.unit_dir(cls), area, cls)
        self.assertEqual(up.unit_dir('ZzUnknownThing'), None)

    def test_layout_suffixes_and_families(self):
        self.assertEqual(up.owner_of('ActivateHandlerStorageLayout'), 'ActivateHandler')
        self.assertEqual(up.owner_of('Layout'), 'Layout')
        self.assertEqual(up.family_dir('Static17b64c0'), 'unmapped/static')
        self.assertEqual(up.family_dir('DeletingLeaf1069aa0'), 'unmapped/leaves')
        self.assertIsNone(up.family_dir('TESForm'))

    def test_every_rule_names_a_listed_area(self):
        self.assertLessEqual({area for _p, area in up.RULES}, set(up.AREAS))
        self.assertLessEqual(set(up.BULK_DIRS.values()) | {d for _p, d in up.FAMILY_DIRS}, set(up.AREAS))

    def test_area_accepted(self):
        for area in ('skyrim/ai/combat', 'declarations', 'netimmerse', 'contrib_magicitem', 'fo4p198c_bound'):
            self.assertTrue(up.area_accepted(area), area)
        for area in ('misc', 'skyrim/anything', 'brand_new_area'):
            self.assertFalse(up.area_accepted(area), area)


class MigrationTests(unittest.TestCase):
    def setUp(self):
        self.root = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.root)
        self.files = {}

    def put(self, area, cls, includes=(), only_header=False):
        header, cpp = unit(cls, includes)
        (self.root / 'reconstruction' / area).mkdir(parents=True, exist_ok=True)
        (self.root / f'reconstruction/{area}/{cls}.h').write_text(header)
        if not only_header:
            (self.root / f'reconstruction/{area}/{cls}.cpp').write_text(cpp)

    def digests(self, mapping=None):
        out = {}
        for cpp in sorted((self.root / 'reconstruction').rglob('*.cpp')):
            rel = cpp.relative_to(self.root).as_posix()
            closure = source_digest.include_closure(self.root, rel)
            out[rel] = digest_v2.tu_digest(self.root, closure)
        return out

    def test_move_keeps_digests_and_resolves_every_include(self):
        self.put('forms', 'TESForm')
        self.put('forms', 'TESObjectREFR', includes=['TESForm.h'])
        self.put('actors', 'Actor', includes=['../forms/TESObjectREFR.h'])
        self.put('netimmerse', 'NiNode')
        self.put('small1_abc', 'TESForm')
        before = self.digests()
        plan = ml.make_plan(self.root, [])
        ml.apply_plan(self.root, plan)
        after = self.digests()
        self.assertEqual(sorted(before.values()), sorted(after.values()))
        for old, new in plan['new_of'].items():
            if old.endswith('.cpp'):
                self.assertEqual(before[old], after[new], old)
        new = plan['new_of']
        self.assertEqual(new['reconstruction/forms/TESForm.cpp'], 'reconstruction/skyrim_shared/forms/TESForm.cpp')
        # The second unit of a split class is named for its lowest rva, or a hash of its folder.
        self.assertRegex(new['reconstruction/small1_abc/TESForm.cpp'],
                         r'reconstruction/skyrim_shared/forms/TESForm_[0-9a-f]{3,8}\.cpp')
        text = (self.root / new['reconstruction/actors/Actor.h']).read_text()
        self.assertIn('#include "../refs/TESObjectREFR.h"', text)
        self.assertFalse((self.root / 'reconstruction/forms').exists())

    def test_a_second_run_moves_nothing_that_already_moved(self):
        self.put('forms', 'TESForm')
        self.put('bsengine', 'BSTimer')
        ml.apply_plan(self.root, ml.make_plan(self.root, []))
        self.assertEqual(ml.make_plan(self.root, [])['new_of'], {})
        self.put('bsengine', 'BSFixedString')
        again = ml.make_plan(self.root, [])
        self.assertEqual(list(again['new_of'].values()),
                         ['reconstruction/bscore/BSFixedString.cpp', 'reconstruction/bscore/BSFixedString.h'])

    def test_include_closure_survives_a_split_unit(self):
        self.put('forms', 'TESForm')
        self.put('small1_abc', 'TESForm')
        plan = ml.make_plan(self.root, [])
        ml.apply_plan(self.root, plan)
        tagged = plan['new_of']['reconstruction/small1_abc/TESForm.cpp']
        stem = posixpath.basename(tagged)[:-4]
        self.assertEqual(source_digest.include_closure(self.root, tagged), [tagged, tagged[:-4] + '.h'])
        self.assertIn(f'#include "{stem}.h"', (self.root / tagged).read_text())

    def test_pinned_files_and_what_they_include_stay(self):
        self.put('contrib_x', 'TESForm', includes=['TESBase.h'])
        self.put('contrib_x', 'TESBase', only_header=True)
        self.put('forms', 'TESOther')
        plan = ml.make_plan(self.root, ['reconstruction/contrib_x/TESForm.h'])
        self.assertEqual(sorted(plan['pinned']), ['reconstruction/contrib_x/TESBase.h',
                                                  'reconstruction/contrib_x/TESForm.cpp',
                                                  'reconstruction/contrib_x/TESForm.h'])
        ml.apply_plan(self.root, plan)
        self.assertTrue((self.root / 'reconstruction/contrib_x/TESForm.h').is_file())
        self.assertTrue((self.root / 'reconstruction/skyrim_shared/forms/TESOther.cpp').is_file())

    def test_unmapped_folders_move_whole_and_the_map_reads_back(self):
        self.put('static', 'Static17b64c0')
        self.put('leaves', 'DeletingLeaf1069aa0')
        self.put('forms', 'TESForm')
        plan = ml.make_plan(self.root, [])
        ml.apply_plan(self.root, plan)
        (self.root / 'data').mkdir()
        ml.update_moves(self.root, plan)
        moves = json.loads((self.root / source_moves.MOVES).read_text())
        self.assertEqual(moves['dirs'], {'reconstruction/leaves': 'reconstruction/unmapped/leaves',
                                         'reconstruction/static': 'reconstruction/unmapped/static'})
        source_moves._load.cache_clear()
        self.assertEqual(source_moves.old_path('reconstruction/unmapped/static/Static17b64c0.cpp', self.root),
                         'reconstruction/static/Static17b64c0.cpp')
        self.assertEqual(source_moves.old_path('reconstruction/skyrim_shared/forms/TESForm.cpp', self.root),
                         'reconstruction/forms/TESForm.cpp')
        self.assertEqual(source_moves.accepted_paths('reconstruction/gamebryo/nimain/NiNode.cpp', self.root),
                         {'reconstruction/gamebryo/nimain/NiNode.cpp'})

    def test_a_file_that_puts_its_path_into_the_code_is_refused(self):
        self.put('forms', 'TESForm')
        cpp = self.root / 'reconstruction/forms/TESForm.cpp'
        cpp.write_text(cpp.read_text() + 'const char* f() { return __FILE__; }\n')
        plan = ml.make_plan(self.root, [])
        with self.assertRaises(ml.Refusal):
            ml.apply_plan(self.root, plan, dry=True)

    def test_tagged_stems_prefer_exact_rules_then_inherit_the_owner(self):
        self.put('contrib_x', 'Example_123')
        self.put('contrib_x', 'Example_456')
        (self.root / 'data').mkdir()
        (self.root / up.OVERRIDES).write_text(json.dumps({
            'classes': {'Example': 'skyrim_shared/refs', 'Example_123': 'bscore'}}))
        plan = ml.make_plan(self.root, [])
        self.assertEqual(plan['new_of']['reconstruction/contrib_x/Example_123.cpp'],
                         'reconstruction/bscore/Example_123.cpp')
        self.assertEqual(plan['new_of']['reconstruction/contrib_x/Example_456.cpp'],
                         'reconstruction/skyrim_shared/refs/Example_456.cpp')

    def test_packed_and_loose_records_share_one_effective_view(self):
        self.put('forms', 'TESForm')
        self.put('skyrim_shared/forms', 'TESForm')
        self.put('skyrim_shared/refs', 'Neighbor', ['../../forms/TESForm.h', '../forms/./TESForm.h'])
        old = 'reconstruction/forms/TESForm.cpp'
        existing = 'reconstruction/skyrim_shared/forms/TESForm.cpp'
        neighbor = 'reconstruction/skyrim_shared/refs/Neighbor'
        build = self.root / 'reports/test'
        build.mkdir(parents=True)

        def record(path):
            files = [path, path[:-4] + '.h']
            return json.dumps({'build': {'hosts': {'one': {'repository_files_opened': files}}},
                               'source': {'compiled': path, 'translation_unit': files},
                               'runs': [{'report': {'source': {'path': path, 'translation_unit': files}}}],
                               'ci_confirmation': {'unit': path}}, indent=2) + '\n'

        packed, override, loose = [build / name for name in ('0x200.json', '0x100.json', '0x300.json')]
        packed.write_text(record(old))
        override.write_text(record(old))
        (build / '0x200.review.json').write_text(record(old))
        record_store.pack_build(build)
        override.write_text(record(existing))
        loose.write_text(record(old))
        before = {p: p.read_bytes() for p in self.root.rglob('*') if p.is_file()}
        empty = self.root / 'reconstruction/empty'
        empty.mkdir()
        plan = ml.make_plan(self.root, [])
        new = plan['new_of'][old]
        self.assertEqual(new, 'reconstruction/skyrim_shared/forms/TESForm_200.cpp')
        ml.apply_plan(self.root, plan, dry=True)
        self.assertEqual(before, {p: p.read_bytes() for p in self.root.rglob('*') if p.is_file()})
        self.assertTrue(empty.is_dir())

        self.assertEqual(ml.apply_plan(self.root, plan), (2, 1, 2))
        expected = json.loads(record(old))
        expected['source'] = json.loads(record(new))['source']
        expected['build'] = json.loads(record(new))['build']
        for path in (packed, loose):
            self.assertEqual(json.loads(record_store.read_text(path)), expected)
        self.assertEqual(record_store.read_text(override), record(existing))
        self.assertEqual(record_store.read_text(build / '0x200.review.json'), record(old))
        for path in before:
            if path.suffix == '.xz':
                self.assertEqual(path.read_bytes(), before[path])
        header = self.root / (neighbor + '.h')
        self.assertEqual(header.read_bytes(), before[header].replace(
            b'../../forms/TESForm.h', b'../forms/TESForm_200.h'))
        self.assertEqual(ml.load_units(self.root)[0][new], {0x200, 0x300})

    def test_move_resolves_ambiguity_from_a_moved_includer(self):
        self.put('magic', 'Actor', ['ActiveEffect.h'])
        self.put('magic', 'ActiveEffect', ['../magic/SomeEffect.h'], only_header=True)
        self.put('magic', 'SomeEffect', only_header=True)
        self.put('skyrim_shared/magic', 'SomeEffect', only_header=True)
        old = 'reconstruction/magic/Actor.cpp'
        before = self.digests()[old]
        plan = ml.make_plan(self.root, [])
        ml.apply_plan(self.root, plan, dry=True)
        ml.apply_plan(self.root, plan)
        self.assertEqual(self.digests()[plan['new_of'][old]], before)
        moved = plan['new_of']['reconstruction/magic/ActiveEffect.h']
        self.assertIn('#include "SomeEffect.h"', (self.root / moved).read_text())

    def test_chain_and_root_shadowing_refuse_before_any_write(self):
        self.put('magic', 'Actor')
        actor = self.root / 'reconstruction/magic/Actor.h'
        actor.write_text('#include <declarations/Bridge.h>\n' + actor.read_text())
        self.put('declarations', 'Bridge', ['../magic/ActiveEffect.h'], only_header=True)
        self.put('magic', 'ActiveEffect', ['../magic/SomeEffect.h'], only_header=True)
        self.put('magic', 'SomeEffect', only_header=True)
        self.put('skyrim_shared/magic', 'SomeEffect', only_header=True)
        self.put('', 'SomeEffect', only_header=True)
        before = self.digests()
        plan = ml.make_plan(self.root, [])
        for dry in (True, False):
            with self.assertRaisesRegex(ml.Refusal, 'ActiveEffect.h.*SomeEffect.h'):
                ml.apply_plan(self.root, plan, dry=dry)
            self.assertEqual(ml.tree_files(self.root), plan['files'])
            self.assertEqual(self.digests(), before)

    def test_move_cannot_shadow_an_angle_include_by_case(self):
        self.put('magic', 'ActiveEffect', only_header=True)
        self.put('skyrim_shared/actors', 'Actor')
        actor = self.root / 'reconstruction/skyrim_shared/actors/Actor.h'
        actor.write_text('#include <skyrim/magic/activeeffect.h>\n' + actor.read_text())
        before = self.digests()
        plan = ml.make_plan(self.root, [])
        for dry in (True, False):
            with self.assertRaisesRegex(ml.Refusal, 'angle include.*activeeffect.h'):
                ml.apply_plan(self.root, plan, dry=dry)
            self.assertEqual(ml.tree_files(self.root), plan['files'])
            self.assertEqual(self.digests(), before)

    def test_move_cannot_shadow_an_include_from_the_root(self):
        self.put('forms', 'TESForm', ['declarations/Shared.h'])
        self.put('declarations', 'Shared', only_header=True)
        self.put('skyrim_shared/forms/declarations', 'Shared', only_header=True)
        plan = ml.make_plan(self.root, [])
        with self.assertRaisesRegex(ml.Refusal, 'would resolve to another file'):
            ml.apply_plan(self.root, plan)
        self.assertEqual(ml.tree_files(self.root), plan['files'])

    def test_unrecognised_record_format_refuses_before_any_write(self):
        self.put('forms', 'TESForm')
        old = 'reconstruction/forms/TESForm.cpp'
        path = self.root / 'reports/test/0x100.json'
        path.parent.mkdir(parents=True)
        path.write_text(json.dumps({'source': {'compiled': old, 'translation_unit': [old]}}, indent=7))
        plan = ml.make_plan(self.root, [])
        for dry in (True, False):
            with self.assertRaisesRegex(ml.Refusal, '0x100.json'):
                ml.apply_plan(self.root, plan, dry=dry)
            self.assertEqual(ml.tree_files(self.root), plan['files'])

    def test_record_paths_are_edited_in_place(self):
        record = ('{\n  "build": {\n    "hosts": {\n      "h": {\n        "repository_files_opened": [\n'
                  '          "reconstruction/forms/B.cpp",\n          "reconstruction/forms/B.h"\n        ]\n'
                  '      }\n    }\n  },\n  "family_parameters": {\n    "compiled": "reconstruction/forms/B.cpp"\n  },\n'
                  '  "source": {\n    "compiled": "reconstruction/forms/B.cpp",\n    "digest": "x",\n'
                  '    "translation_unit": [\n      "reconstruction/forms/B.cpp",\n      "reconstruction/forms/B.h"\n'
                  '    ]\n  }\n}\n')
        moved = {'reconstruction/forms/B.cpp': 'reconstruction/skyrim/ai/B.cpp',
                 'reconstruction/forms/B.h': 'reconstruction/skyrim/ai/B.h'}
        out = json.loads(ml.rewrite_record(record, moved))
        self.assertEqual(out['source']['compiled'], 'reconstruction/skyrim/ai/B.cpp')
        self.assertEqual(out['source']['translation_unit'],
                         ['reconstruction/skyrim/ai/B.cpp', 'reconstruction/skyrim/ai/B.h'])
        self.assertEqual(out['build']['hosts']['h']['repository_files_opened'],
                         ['reconstruction/skyrim/ai/B.cpp', 'reconstruction/skyrim/ai/B.h'])
        # A family's own parameters are bound into its member digest and stay as recorded.
        self.assertEqual(out['family_parameters']['compiled'], 'reconstruction/forms/B.cpp')


if __name__ == '__main__':
    unittest.main()
