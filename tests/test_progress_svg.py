"""The progress picture is deterministic, matches the tracked data and never shows an unnamed percentage."""
from html import escape
from pathlib import Path
import re
import sys
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import build_progress_svg as gen
import record_store

ROOT = gen.ROOT


class ProgressSvgTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.progress, cls.scope = gen.load(ROOT)
        # The published inventory can revisit more than 64 shards in function order.
        # Keep its immutable match shards warm for this fixture instead of decompressing
        # the same blocks over and over. Reads still use record_store's ordinary checks.
        shards = sum(1 for _ in (ROOT / 'reports').glob('*/packs/match-*.xz'))
        with mock.patch.object(record_store, 'CACHE_SHARDS', max(record_store.CACHE_SHARDS, shards)):
            cls.stats = gen.stats(cls.progress, ROOT)
        # Both renderers use the same real inventory and record-derived statistics.
        with mock.patch.object(gen, 'load', return_value=(cls.progress, cls.scope)), \
                mock.patch.object(gen, 'stats', return_value=cls.stats):
            cls.svg = gen.render(ROOT)
            cls.map = gen.render_map(ROOT)

    def test_remaining_rows_cap_sums_the_tail_and_omits_completed_areas(self):
        blocks, functions = [], []
        for i in range(gen.AREA_CAP + 3):
            blocks.append(dict(label=f'System {i}', treatment='in_scope', basis='measured',
                               functions=1000, classes=[dict(name=f'Class{i}', basis='measured')]))
            functions += [dict(name=f'Class{i}::Pending', name_origin='COMMUNITY', status='mapped') for _ in range(i + 1)]
            functions.append(dict(name=f'Class{i}::Done', name_origin='COMMUNITY', status='matched'))
        # This subsystem has no remaining tracked work, regardless of its aggregate scope.
        blocks.append(dict(label='Completed', treatment='in_scope', basis='measured',
                           functions=1000, classes=[dict(name='Done', basis='measured')]))
        functions.append(dict(name='Done::Done', name_origin='COMMUNITY', status='matched'))
        rows = gen.remaining_area_rows(dict(areas=dict(blocks=blocks)), dict(functions=functions))
        self.assertLessEqual(gen.AREA_CAP, 10)
        self.assertGreaterEqual(gen.AREA_CAP, 8)
        self.assertEqual(len(rows), gen.AREA_CAP + 1)
        expected = sorted(range(1, gen.AREA_CAP + 4), reverse=True)
        self.assertEqual([r[1] for r in rows[:-1]], expected[:gen.AREA_CAP])
        self.assertEqual(rows[-1], ('Other (3 areas)', sum(expected[gen.AREA_CAP:]), 3))
        self.assertEqual(sum(r[1] for r in rows), sum(f['status'] != 'matched' for f in functions))
        self.assertEqual(sum(r[2] for r in rows), len(blocks) - 1)
        self.assertNotIn('Completed', [r[0] for r in rows])

    def test_remaining_uses_known_scope_classes_and_preserves_unknowns(self):
        def block(label, name, basis='measured'):
            return dict(label=label, treatment='in_scope', basis=basis,
                        classes=[dict(name=name, basis='measured')])
        scope = dict(areas=dict(blocks=[block('Scene graph', 'NiNode'), block('Estimated', 'Estimate', 'estimated'),
                                      block('One', 'Ambiguous'), block('Two', 'Ambiguous')]))
        functions = [dict(name='NiNode::Update', name_origin='COMMUNITY', status='mapped'),
                     dict(name='NiNode::Done', name_origin='EXE_RTTI', status='matched')]
        for name, origin in [('NiNode::Guess', 'GUESS'), ('Unknown::Update', 'COMMUNITY'),
                             ('Estimate::Update', 'COMMUNITY'), ('Ambiguous::Update', 'COMMUNITY'),
                             ('fo4fresh_8dfe66cd::Update', 'GUESS')]:
            functions.append(dict(name=name, name_origin=origin, status='reconstructed'))
        self.assertEqual(gen.remaining_area_rows(scope, dict(functions=functions)),
                         [('Unattributed', 5, 0), ('Scene graph', 1, 1)])

    def test_remaining_panel_matches_tracked_work_and_has_no_directory_labels(self):
        rows = gen.remaining_area_rows(self.scope, self.progress)
        self.assertEqual(sum(r[1] for r in rows), sum(f['status'] != 'matched' for f in self.progress['functions']))
        self.assertTrue(all(r[1] > 0 for r in rows))
        self.assertLessEqual(len(rows), gen.AREA_CAP + 1)
        for label, _, _ in rows:
            self.assertNotRegex(label, r'(?i)^fo4|_[0-9a-f]{8}$|^(layouts|wrappers)$')
        self.assertIn('Remaining by area', self.svg)
        self.assertIn('untracked unknown', self.svg)
        self.assertNotIn('Accepted functions by area', self.svg)

    def test_check_requires_the_rendered_picture(self):
        import tempfile
        import check
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'docs').mkdir()
            for name in ('progress.svg', 'progress-map.svg'):
                (root / 'docs' / name).write_text('<svg/>')
            current = mock.patch.object(gen, 'render', return_value='<svg/>')
            current_map = mock.patch.object(gen, 'render_map', return_value='<svg/>')
            with current, current_map:
                check.check_progress_svg(root)
            with mock.patch.object(gen, 'render', return_value='<svg>new</svg>'), current_map:
                with self.assertRaisesRegex(ValueError, 'progress.svg is out of date'):
                    check.check_progress_svg(root)
            with current, mock.patch.object(gen, 'render_map', return_value='<svg>new</svg>'):
                with self.assertRaisesRegex(ValueError, 'progress-map.svg is out of date'):
                    check.check_progress_svg(root)
            (root / 'docs/progress.svg').unlink()
            with current, current_map:
                with self.assertRaisesRegex(ValueError, 'progress.svg is out of date'):
                    check.check_progress_svg(root)

    def test_self_contained_and_small(self):
        self.assertLess(len(self.svg.encode()), 600_000)
        for forbidden in ('<script', '<image', 'http://', '@import', 'href='):
            if forbidden == 'http://':
                self.assertEqual(self.svg.count('http://'), 1)  # the SVG namespace only
            else:
                self.assertNotIn(forbidden, self.svg)
        self.assertNotRegex(self.svg, r'\d{4}-\d{2}-\d{2}')

    def test_counts_match_data(self):
        matched = [f for f in self.progress['functions'] if f['status'] == 'matched']
        self.assertIn(f'{len(matched)} accepted byte-matches', self.svg)
        self.assertIn(f'({len(self.progress["functions"])} tracked)', self.svg)
        self.assertIn(f'{sum(f["size"] for f in matched):,} of ', self.svg)

    def test_scope_categories_sum_to_denominator(self):
        den = self.scope['denominators']['functions_excluding_funclets_and_thunks']
        cats = [c for c in self.scope['categories'] if c['id'] not in ('funclets', 'thunks')]
        self.assertEqual(sum(c['functions'] for c in cats), den['functions'])
        self.assertEqual(sum(c['bytes'] for c in cats), den['bytes'])
        for c in self.scope['categories']:
            self.assertIn(c['basis'], ('measured', 'estimated'))
            self.assertTrue(c['method'])

    def test_percentages_name_a_measured_denominator(self):
        texts = re.findall(r'<text[^>]*>([^<]*)</text>', self.svg)
        with_pct = [t for t in texts if '%' in t]
        self.assertTrue(with_pct)
        for t in with_pct:
            self.assertIn('(measured', t)
        self.assertIsNone(self.progress['scope']['functions'])

    def test_every_scope_category_is_drawn_and_named(self):
        groups = gen.scope_groups(self.scope)
        self.assertEqual(sum(g['functions'] for g in groups), sum(c['functions'] for c in self.scope['categories']))
        self.assertEqual(sum(g['bytes'] for g in groups), sum(c['bytes'] for c in self.scope['categories']))
        text = ' '.join(re.findall(r'<text[^>]*>([^<]*)</text>', self.svg))
        for c in self.scope['categories']:
            self.assertIn(escape(c['label']), text)

    def test_estimates_are_labelled(self):
        for g in gen.scope_groups(self.scope):
            suffix = ' est.' if g['estimated'] else ' ·'
            self.assertIn(f'{g["functions"]:,} functions{suffix}', self.svg)

    def test_no_text_is_clipped_or_small(self):
        for svg in (self.svg, self.map):
            self.assertNotIn('clip-path', svg)
            sizes = [float(v) for v in re.findall(r'font-size:([\d.]+)px', svg)]
            self.assertGreaterEqual(min(sizes), 12)

    def test_map_is_self_contained(self):
        self.assertLess(len(self.map.encode()), 600_000)
        for forbidden in ('<script', '<image', '@import', 'href=', '%'):
            self.assertNotIn(forbidden, self.map)
        self.assertEqual(self.map.count('http://'), 1)

    def test_map_names_every_listed_class_once_per_tile(self):
        st = self.stats
        areas = gen.map_areas(self.scope, st)
        labels = re.findall(r'<text[^>]*class="bl">([^<]*)</text>', self.map)
        classes = [c for a in areas for c in a['classes']]
        others = [a for a in areas if a['other'] and a['other']['functions'] > 0]
        self.assertEqual(len(labels), len(classes) + len(others))
        for c in classes:
            self.assertLessEqual(c['done'], c['functions'])
            expect = f'{c["name"]}  {c["done"]}/{c["functions"]:,}' if c['done'] else c['name']
            self.assertIn(escape(expect), labels)
        shown = sum(c['done'] for c in classes)
        self.assertIn(f'{shown} of the {st["matched"]} accepted functions', self.map)
        self.assertLessEqual(shown, st['matched'])


class UnitReadOrderTests(unittest.TestCase):
    """Reading accepted records in inventory order must not decompress a shard more than once."""

    def setUp(self):
        import json
        import lzma
        import tempfile
        self.lzma = lzma
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)
        build = self.root / 'reports' / 'b1'
        (build / 'packs').mkdir(parents=True)
        self.fns, shards = [], {}
        # Three shards visited round-robin: the worst case for a cache that holds one shard.
        for i in range(12):
            rva = (i % 3) * 0x10000 + 0x1000 + i * 0x10
            name = f'0x{rva:x}.json'
            area, cls = ('Alpha', f'Class{i % 4}') if i % 2 else ('Beta', f'Class{i % 4}_{rva:x}')
            record = json.dumps({'source': {'compiled': f'reconstruction/{area}/{cls}.cpp'}})
            shards.setdefault(record_store.shard_of(name), {})[name] = record
            self.fns.append(dict(id=f'f{i}', status='matched', size=4, name=f'X{i}::f', report=f'reports/b1/{name}'))
        for (kind, shard), entries in shards.items():
            (build / 'packs' / f'{kind}-{shard}.xz').write_bytes(record_store.encode(entries))

    def count_decompressions(self, call):
        real = self.lzma.decompress
        calls = []
        with mock.patch.object(record_store, 'CACHE_SHARDS', 1), \
                mock.patch.object(record_store.lzma, 'decompress', side_effect=lambda *a: calls.append(1) or real(*a)):
            record_store._cache.clear()
            result = call()
        return result, len(calls)

    def test_units_keep_inventory_order_and_read_each_shard_once(self):
        units, reads = self.count_decompressions(lambda: gen.units_of(self.fns, self.root))
        self.assertEqual(reads, 3)
        self.assertEqual(units, [('Alpha' if i % 2 else 'Beta', f'Class{i % 4}') for i in range(12)])

    def test_stats_match_the_per_function_reading(self):
        stats, _ = self.count_decompressions(lambda: gen.stats(dict(functions=self.fns), self.root))
        self.assertEqual(stats['areas'], {'Alpha': 6, 'Beta': 6})
        self.assertEqual(stats['classes'], {f'Class{c}': 3 for c in range(4)})


if __name__ == '__main__':
    unittest.main()
