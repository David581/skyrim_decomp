"""Whole-image table logic on synthetic inputs: cluster keys, call-site census, community slot
parsing, the per-class checks, class skeletons, the fan-in planner and the scope breakdown.
No game data: every listing, header and table row below is invented for the test."""
from pathlib import Path
import json
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools' / 'ghidra'))
import build_function_table as bft  # noqa: E402
import class_skeleton  # noqa: E402
import export_pack as ep  # noqa: E402
import harvest_handlers as hh  # noqa: E402
import lint_reconstruction as lint  # noqa: E402
import struct
from types import SimpleNamespace

BASE = 0x140000000


def line(addr, mnemonic, ops=''):
    return f'{BASE + addr:x}:     \t{mnemonic}\t{ops}\n'


class DisasmTests(unittest.TestCase):
    def run_pass(self, lines, functions):
        return bft.DisasmPass(functions, BASE).feed(lines)

    def test_l1_masks_relocated_fields_l2_masks_numbers(self):
        a = [line(0x1000, 'mov', 'rax, qword ptr [rip + 0x100]  # 0x140001107'),
             line(0x1007, 'mov', 'ecx, 0x5'), line(0x100c, 'call', '0x140003000 <x>'), line(0x1011, 'ret')]
        b = [line(0x2000, 'mov', 'rax, qword ptr [rip + 0x900]  # 0x140002907'),
             line(0x2007, 'mov', 'ecx, 0x5'), line(0x200c, 'call', '0x140003010 <y>'), line(0x2011, 'ret')]
        c = [line(0x2100, 'mov', 'rax, qword ptr [rip + 0x900]  # 0x140002a07'),
             line(0x2107, 'mov', 'ecx, 0x6'), line(0x210c, 'call', '0x140003010 <y>'), line(0x2111, 'ret')]
        tail = [line(0x3000, 'ret'), line(0x3010, 'ret')]
        fns = {0x1000: [(0x1000, 0x1012)], 0x2000: [(0x2000, 0x2012)], 0x2100: [(0x2100, 0x2112)],
               0x3000: [(0x3000, 0x3001)], 0x3010: [(0x3010, 0x3011)]}
        d = self.run_pass(a + b + c + tail, fns)
        self.assertEqual(d['keys'][0x1000][0], d['keys'][0x2000][0])
        self.assertNotEqual(d['keys'][0x2000][0], d['keys'][0x2100][0])
        self.assertEqual(d['keys'][0x2000][1], d['keys'][0x2100][1])
        self.assertEqual(d['callees'][0x1000], [0x3000])

    def test_census_counts_argument_setup_and_result_use(self):
        lines = [line(0x1000, 'lea', 'rcx, [rsp + 0x30]'), line(0x1005, 'mov', 'edx, 0x18'),
                 line(0x100a, 'movss', 'xmm2, dword ptr [rip + 0x10]  # 0x140001022'),
                 line(0x1012, 'mov', 'qword ptr [rsp + 0x20], rax'), line(0x1017, 'mov', 'qword ptr [rsp + 0x48], rbx'),
                 line(0x101c, 'call', '0x140002000 <f>'), line(0x1021, 'test', 'al, al'), line(0x1023, 'ret'),
                 line(0x2000, 'ret')]
        d = self.run_pass(lines, {0x1000: [(0x1000, 0x1024)], 0x2000: [(0x2000, 0x2001)]})
        c = d['census'][0x2000]
        self.assertEqual(c['sites'], 1)
        self.assertEqual(c['arity'], {5: 1})  # slots 0, 1, 2 and stack slot 4; the far store is a local
        self.assertEqual(c['slots'][0], {'p8': 1})
        self.assertEqual(c['slots'][1], {'i4': 1})
        self.assertEqual(c['slots'][2], {'f4': 1})
        self.assertEqual(c['slots'][4], {'i8': 1})
        self.assertEqual(c['result'], {'i1': 1})
        self.assertEqual(d['edx_calls'][0x1000], [(0x2000, 0x18, 'call')])

    def test_result_overwritten(self):
        self.assertEqual(bft.result_use([('xor', ['eax', 'eax'])]), 'overwritten')
        self.assertEqual(bft.result_use([('mov', ['rcx', 'rax'])]), 'i8')
        self.assertEqual(bft.result_use([('mov', ['dword ptr [rax + 0x8]', 'ecx'])]), 'i8')


HEADER = '''
namespace RE
{
	class Base
	{
	public:
		inline static constexpr auto VTABLE = VTABLE_Base;
		virtual ~Base();  // 00
		virtual void Alpha();  // 01
		virtual void Beta();  // 02
	};
	static_assert(sizeof(Base) == 0x10);

	class Derived :
		public Base,  // 00
		public Sink   // 10
	{
	public:
		inline static constexpr auto VTABLE = VTABLE_Derived;
		struct Inner
		{
			virtual void Hidden();  // 07
		};
		~Derived() override;  // 00

		// override (Base)
		void Beta() override;  // 02

		// override (Sink)
		void Process() override;  // 01

		// add
		virtual void Gamma();  // 03
	};
	static_assert(sizeof(Derived) == 0x20);
}
'''


class CommunityTests(unittest.TestCase):
    def setUp(self):
        self.bodies = {e['vtable'] or e['name']: e for e in bft.parse_class_bodies(HEADER)}

    def test_bodies_bases_and_nested(self):
        d = self.bodies['Derived']
        self.assertEqual(d['bases'], ['Base', 'Sink'])
        self.assertNotIn(7, [s[0] for s in d['slots']])  # the nested struct's slot stays out
        self.assertIn('Inner', self.bodies)

    def test_secondary_override_section_is_skipped(self):
        slots = bft.primary_slots(self.bodies['Derived'], {'Derived', 'Base'})
        self.assertEqual(sorted(slots), [0, 2, 3])
        self.assertEqual(slots[2][:2], ('Beta', True))
        self.assertEqual(slots[3][:2], ('Gamma', False))

    def test_implicit_destructor_override_needs_checked_ancestor_slot(self):
        entry = {'slots': [(0, '~Derived', False, None, 'virtual ~Derived();')]}
        unchecked = bft.primary_slots(entry, {'Derived', 'Base'})
        checked = bft.primary_slots(entry, {'Derived', 'Base'}, {0})
        self.assertFalse(bft.class_checks(unchecked, [20], [10], [8], 8, True,
                                         'Base', 'Base')['passes'])
        self.assertTrue(bft.class_checks(checked, [20], [10], [8], 8, True,
                                        'Base', 'Base')['passes'])
        self.assertFalse(bft.class_checks(checked, [20], [10], [16], 8, True,
                                         'Base', 'Base')['passes'])
        self.assertFalse(bft.class_checks(checked, [20], [10], [8], 8, True,
                                         'WrongBase', 'Base')['passes'])
        entry['slots'] = [(0, 'Other', False, None, 'virtual void Other();')]
        self.assertFalse(bft.primary_slots(entry, {'Derived', 'Base'}, {0})[0][1])

    def test_checks(self):
        decl = bft.primary_slots(self.bodies['Derived'], {'Derived', 'Base'})
        parent = [10, 11, 12]
        own = [20, 11, 22, 23]
        ok = bft.class_checks(decl, own, parent, [0x20], 0x20, True, 'Base', 'Base')
        self.assertTrue(ok['passes'])
        self.assertEqual(ok['C3_pattern'], 'pass')
        self.assertEqual(ok['usable_slots'], [0, 2, 3])
        short = bft.class_checks(decl, own[:3], parent, [0x20], 0x20, True, 'Base', 'Base')
        self.assertFalse(short['C1_length'])
        self.assertFalse(short['passes'])
        grown = bft.class_checks(decl, own, parent + [13], [0x20], 0x20, True, 'Base', 'Base')
        self.assertFalse(grown['C2_range'])  # a new virtual inside the parent's table: shifted numbering
        size = bft.class_checks(decl, own, parent, [0x28], 0x20, True, 'Base', 'Base')
        self.assertFalse(size['C4_size'])
        self.assertFalse(size['passes'])
        base = bft.class_checks(decl, own, parent, [0x20], 0x20, True, 'Other', 'Base')
        self.assertFalse(base['base_chain'])
        same = bft.class_checks(decl, [20, 11, 12, 23], parent, [], None, True, 'Base', 'Base')
        self.assertEqual(same['C3_deviations'], 1)  # declared override still holds the parent's pointer
        self.assertNotIn(2, same['usable_slots'])

    def test_names(self):
        self.assertEqual(bft.demangle_type('.?AVInner@Outer@@'), 'Outer::Inner')
        self.assertEqual(bft.ng_style('.?AVInner@Outer@@'), 'Outer__Inner')
        self.assertTrue(bft.demangle_type('.?AV?$Foo@H@@').startswith('Foo<'))
        self.assertIsNone(bft.ng_style('.?AV?$Foo@H@@'))
        self.assertEqual(bft.area_of('NiCullingProcess'), 'netimmerse')
        self.assertEqual(bft.area_of('Character', ['Actor']), 'actors')
        self.assertEqual(bft.area_of('FireEffect', ['ActiveEffect']), 'magic')
        self.assertEqual(bft.area_of('hkpWorld'), 'havok')
        self.assertEqual(bft.area_of('Native', [], '.?AV?$Native@H@BSScript@@'), 'bsengine')
        self.assertTrue(bft.meh321_placeholder('Foo::Func12'))
        self.assertTrue(bft.meh321_placeholder('Foo::sub'))
        self.assertFalse(bft.meh321_placeholder('Foo::GetName'))


def synthetic_classes():
    base = {'class': 'Base', 'ng_key': 'Base', 'slots': [0x100, 0x110, 0x120], 'chain': ['.?AVBase@@'],
            'bases': [], 'parent': None, 'size': 0x10, 'community': {'po3': {'passes': True}},
            'slot_names': {'0': {'name': '~Base', 'source': 'po3-slot'}, '1': {'name': 'Alpha', 'source': 'ng-slot',
                                                                             'declaration': 'virtual bool Alpha() const;'}}}
    derived = {'class': 'Derived', 'ng_key': 'Derived', 'slots': [0x200, 0x110, 0x220, 0x230],
               'chain': ['.?AVDerived@@', '.?AVBase@@'], 'bases': ['.?AVBase@@'], 'parent': 'Base', 'size': 0x28,
               'community': {}, 'slot_names': {'3': {'name': 'Gamma', 'source': 'meh321'}}}
    return {'Base': base, 'Derived': derived}


class SkeletonTests(unittest.TestCase):
    def test_render(self):
        text = class_skeleton.render(synthetic_classes(), 'Derived',
                                     {'ng_revision': 'a' * 40, 'po3_revision': 'b' * 40, 'meh321_revision': 'c' * 12})
        self.assertIn('class Derived : public ::Base', text)
        self.assertIn('virtual ~Base();', text)
        self.assertIn('~Derived() override;', text)
        self.assertIn('void Unk_02() override;', text)  # override keeps the base's placeholder name
        self.assertIn('virtual void Gamma();', text)
        self.assertIn('static_assert(sizeof(Derived) == 0x28);', text)
        self.assertIn('std::uint8_t unk10[0x18];', text)
        self.assertIn('GPL-3.0', text)
        self.assertIn('permission as reported by the maintainer', text)
        self.assertIn('COMMUNITY(meh321/AddressLibrary@cccccccccccc, permission)', text)
        problems = lint.construct_problems('Derived.h', text) + \
            lint.label_problems('Derived.h', text, lint.leading_comment(text), '.h')
        self.assertEqual(problems, [])

    def test_unknown_class(self):
        with self.assertRaises(SystemExit):
            class_skeleton.render(synthetic_classes(), 'Missing')


def row(rva, cls, size=40, callers=3, eh=None, l1=None, verdict='supported', source='ng-slot', area_ok=True):
    return {'rva': rva, 'kind': 'ordinary', 'size': size, 'callers': callers, 'l1': l1 or f'k{rva}',
            'v2': {'verdict': verdict, 'reasons': [], 'cautions': []},
            'eh': {'handler_kind': 'c++' if eh else None, 'states': eh, 'try_blocks': 0},
            'owner': {'class': cls, 'how': 'vtable', 'slot': 1},
            'names': [{'name': f'{cls}::F{rva:x}', 'source': source, 'how': 'slot 1'}]}


class PlanTests(unittest.TestCase):
    def test_plan_prefers_passing_classes_fanin_and_eh_quota(self):
        classes = {'TESAlpha': {'passes': ['ng'], 'area': 'forms', 'slots': [1]},
                   'NiBeta': {'passes': ['po3'], 'area': 'netimmerse', 'slots': [1]},
                   'BSFail': {'passes': [], 'area': 'bsengine', 'slots': [1]}}
        rows = [row(0x100 + i, 'TESAlpha', callers=i) for i in range(6)]
        rows += [row(0x200 + i, 'NiBeta', callers=1) for i in range(5)]
        rows += [row(0x300 + i, 'BSFail', callers=40) for i in range(5)]
        rows += [row(0x400, 'NiBeta', eh=2), row(0x401, 'NiBeta', eh=9), row(0x402, 'TESAlpha', l1='k261', callers=50)]
        rows += [row(0x500, 'TESAlpha', verdict='unsupported')]
        opts = {'classes': 2, 'total': 8, 'eh': 1, 'max_eh_states': 3, 'min_functions': 2,
                'max_function_bytes': 500, 'max_classes_per_area': 2}
        order, picked, stats = ep.plan_from_table(rows, classes, set(), opts)
        self.assertEqual(set(order), {'TESAlpha', 'NiBeta'})
        rvas = [r['rva'] for fs in picked.values() for r in fs]
        self.assertEqual(len(rvas), 8)
        self.assertIn(0x400, rvas)  # the EH function with few states
        self.assertNotIn(0x401, rvas)
        self.assertFalse(set(rvas) & {0x300, 0x301, 0x500})
        self.assertIn(0x402, rvas)  # highest fan-in first ...
        self.assertNotIn(0x105, rvas)  # ... and one function per L1 cluster
        self.assertEqual(picked['TESAlpha'][0]['rva'], 0x402)
        self.assertEqual(stats['rejections']['class fails the per-class checks'], 5)

    def test_inventory_row(self):
        r = row(0x1234, 'TESAlpha', source='po3-slot')
        inv = ep.inventory_row(r, {'build_id': 'b', 'ng_revision': 'n', 'po3_revision': 'p'}, 'findings/x.md')
        self.assertEqual(inv['id'], 'b-0x1234')
        self.assertEqual(inv['status'], 'mapped')
        self.assertIn('GPL-3.0', inv['name_source'])


class ReconciliationTests(unittest.TestCase):
    """An invented .text of 96 bytes at rva 0x1000: 0x11 stands for any non-padding byte."""

    TEXT = (b'\x11' * 12 + b'\xcc' * 4 +        # 0x1000 row, alignment fill
            b'\x11' * 6 + b'\xcc' * 10 +        # 0x1010 missed function on a boundary
            b'\x11' * 8 +                        # 0x1020 row ...
            b'\x11' * 3 + b'\xcc' + b'\x11' * 4 +  # ... then bytes no row claims, a 0xCC inside
            b'\x11' * 16 +                       # 0x1030 split body: only its ranges count
            b'\x90\x00' * 8 +                   # 0x1040 filler only
            b'\x11' * 8 + b'\x11' * 8)           # 0x1050 row, then code off the boundary

    def reconcile(self):
        rows = [{'rva': 0x1000, 'size': 12}, {'rva': 0x1020, 'size': 8},
                {'rva': 0x1030, 'size': 40, 'v2': {'reasons': ['split-body']}}, {'rva': 0x1050, 'size': 8},
                {'rva': 0x9000, 'size': 100}]
        return bft.reconcile(rows, {0x1030: [(0x1030, 0x1040)]}, 0x1000, self.TEXT)

    def test_partition_adds_up_and_excludes_rows_outside_text(self):
        counts, gaps = self.reconcile()
        self.assertEqual(len(self.TEXT), 96)
        self.assertEqual(counts['rows'], 4)
        self.assertEqual(counts['row_bytes'], 12 + 8 + 16 + 8)
        self.assertEqual(counts['padding_bytes'], 4 + 10 + 16)
        self.assertEqual(counts['unexplained_bytes'], 6 + 8 + 8)
        self.assertEqual(counts['row_bytes'] + counts['padding_bytes'] + counts['unexplained_bytes'], 96)
        self.assertEqual((counts['rows_outside_text'], counts['rows_outside_text_bytes']), (1, 100))
        self.assertEqual(gaps, [(0x100c, 0x1020), (0x1028, 0x1030), (0x1040, 0x1050), (0x1058, 0x1060)])

    def test_candidates_by_source_each_once_and_only_in_gaps(self):
        _, gaps = self.reconcile()
        found = bft.candidate_starts(gaps, 0x1000, self.TEXT, pdata_begins=[0x1000, 0x102c],
                                     pointer_targets=[0x102c, 0x1058, 0x1020, 0x9000])
        self.assertEqual(found, [(0x102c, 'pdata'), (0x1058, 'reloc'), (0x1010, 'island')])

    def test_candidate_right_after_a_row_that_ends_on_the_boundary(self):
        # Rows at 0x1000 and 0x1020, 16 bytes each. 0x1010 follows a row with no padding; 0x1030
        # does too, but two pointers into .text open it (a switch table, not code).
        table = (0x1000).to_bytes(4, 'little') + (0x1004).to_bytes(4, 'little') + b'\x11' * 8
        text = b'\x11' * 48 + table
        found = bft.candidate_starts([(0x1010, 0x1020), (0x1030, 0x1040)], 0x1000, text, [], [])
        self.assertEqual(found, [(0x1010, 'adjacent')])

    def test_switch_table_is_not_a_candidate_after_int3_either(self):
        # 0x1010 follows int3 fill but opens with two pointers into .text; 0x1020 is ordinary code.
        table = (0x1000).to_bytes(4, 'little') + (0x1004).to_bytes(4, 'little') + b'\x11' * 7 + b'\xcc'
        text = b'\x11' * 15 + b'\xcc' + table + b'\x11' * 16
        found = bft.candidate_starts([(0x1010, 0x1030)], 0x1000, text, [], [])
        self.assertEqual(found, [(0x1020, 'island')])
        # Two values that point into .text but not before the start are not case labels.
        ahead = (0x1020).to_bytes(4, 'little') + (0x1024).to_bytes(4, 'little')
        found = bft.candidate_starts([(0x1010, 0x1030)], 0x1000, text[:16] + ahead + text[24:], [], [])
        self.assertEqual(found, [(0x1010, 'island'), (0x1020, 'island')])

    def test_chained_pdata_entry_is_not_a_candidate_from_any_source(self):
        # Version 1 unwind info with no codes: flags 0 at 0x100, CHAININFO (parent 0x1000) at 0x200.
        unwind = {0x100: bytes((1, 0, 0, 0)),
                  0x200: bytes((1 | 4 << 3, 0, 0, 0)) + struct.pack('<III', 0x1000, 0x1008, 0x100)}

        def read(rva, size):
            base = max(a for a in unwind if a <= rva)
            return unwind[base][rva - base:rva - base + size]

        img = SimpleNamespace(read=read, pdata=[(0x1000, 0x1008, 0x100), (0x1010, 0x1018, 0x200),
                                                (0x1020, 0x1028, 0x100)])
        chained = bft.chained_begins(img)
        self.assertEqual(chained, {0x1010})
        text = (b'\x11' * 8 + b'\xcc' * 8) * 3
        gaps, begins = [(0x1008, 0x1030)], [b for b, _, _ in img.pdata]
        self.assertEqual(bft.candidate_starts(gaps, 0x1000, text, begins, [0x1010], chained),
                         [(0x1020, 'pdata')])

    def test_byte_count_size_counts_only_body_ranges(self):
        # A refused body (size is a byte count) and a two-range EH funclet: their [rva, rva + size)
        # extent would reach 0x1008..0x1010 and 0x1028..0x1030, which no body holds.
        refused = {'rva': 0x1000, 'size': 16, 'v2': {'reasons': ['multiple-pdata']}}
        funclet = {'rva': 0x1020, 'size': 16, 'kind': 'eh-funclet', 'v2': None}
        one_range = {'rva': 0x1040, 'size': 16, 'kind': 'eh-funclet', 'v2': None}
        self.assertEqual(bft.row_ranges(refused, [(0x1000, 0x1008), (0x1010, 0x1018)]),
                         [(0x1000, 0x1008), (0x1010, 0x1018)])
        self.assertEqual(bft.row_ranges(funclet, [(0x1020, 0x1028), (0x1030, 0x1038)]),
                         [(0x1020, 0x1028), (0x1030, 0x1038)])
        # A one-range funclet's size is an extent (its .pdata end), so the extent still counts.
        self.assertEqual(bft.row_ranges(one_range, [(0x1040, 0x1048)]), [(0x1040, 0x1048), (0x1040, 0x1050)])
        # An ordinary supported row keeps its extent.
        self.assertEqual(bft.row_ranges({'rva': 0x1060, 'size': 8, 'v2': {'reasons': []}}, [(0x1060, 0x1064)]),
                         [(0x1060, 0x1064), (0x1060, 0x1068)])

    def test_no_source_takes_a_start_on_a_padding_byte(self):
        # 0x1010 and 0x1018 hold int3 fill; a .pdata begin or a relocated pointer there is not a start.
        text = b'\x11' * 16 + b'\xcc' * 16 + b'\x11' * 16
        found = bft.candidate_starts([(0x1010, 0x1030)], 0x1000, text, [0x1010], [0x1018, 0x1020])
        self.assertEqual(found, [(0x1020, 'reloc')])

    def test_funclet_size_runs_to_its_pdata_end(self):
        self.assertEqual(bft.funclet_size(0x1000, 10, [(0x1000, 0x100a)], (0x1018, 0)), 24)
        self.assertEqual(bft.funclet_size(0x1000, 10, [(0x1000, 0x100a)], None), 10)
        self.assertEqual(bft.funclet_size(0x1000, 10, [(0x1000, 0x1004), (0x2000, 0x2006)], (0x1018, 0)), 10)

    def test_threshold(self):
        counts, _ = self.reconcile()
        with mock.patch('builtins.print') as out:
            bft.check_reconciliation(counts, 0.25)
            with self.assertRaises(SystemExit):
                bft.check_reconciliation(counts, bft.MAX_UNEXPLAINED)
        self.assertIn('unexplained 22', out.call_args.args[0])

    def test_function_bytes_largest_first(self):
        rows = [{'rva': 0x1000, 'size': 4, 'ghidra_size': 4, 'kind': 'thunk', 'group': None, 'names': []},
                {'rva': 0x1010, 'size': 9, 'ghidra_size': 8, 'kind': 'ordinary', 'group': '.text$mn',
                 'names': [{'name': 'A::B<int,int>'}]}]
        with tempfile.TemporaryDirectory() as d:
            path = Path(d) / 'function-bytes.csv'
            bft.write_function_bytes(path, rows)
            self.assertEqual(path.read_text().splitlines(),
                             ['rva,size,ghidra_size,kind,group,name',
                              '0x1010,9,8,ordinary,.text$mn,"A::B<int,int>"', '0x1000,4,4,thunk,,'])

    def test_unreferenced_flags_only_rows_without_structural_or_naming_evidence(self):
        bare = {'rva': 0x1000, 'eh': {'has_pdata': False}, 'callers': 0, 'owner': None, 'ae_ids': [], 'names': []}
        self.assertTrue(bft.is_unreferenced(bare))
        # Address-neighbourhood guess and placeholder names are not reference evidence.
        self.assertTrue(bft.is_unreferenced(dict(bare, owner={'class': 'Foo', 'how': 'rtti-adjacent'},
                                                 names=[{'how': 'placeholder'}])))
        # Each independent evidence source clears the flag.
        self.assertFalse(bft.is_unreferenced(dict(bare, eh={'has_pdata': True})))
        self.assertFalse(bft.is_unreferenced(dict(bare, callers=1)))
        self.assertFalse(bft.is_unreferenced(bare, reloc_targets={0x1000}))
        self.assertFalse(bft.is_unreferenced(bare, referenced={0x1000}))
        self.assertFalse(bft.is_unreferenced(dict(bare, owner={'class': 'Foo', 'how': 'vtable'})))
        self.assertFalse(bft.is_unreferenced(dict(bare, owner={'class': 'Foo', 'how': 'community-id'})))
        self.assertFalse(bft.is_unreferenced(dict(bare, ae_ids=[12345])))
        self.assertFalse(bft.is_unreferenced(dict(bare, names=[{'how': 'name'}])))


class ScopeTests(unittest.TestCase):
    def write(self, rows, created=()):
        with tempfile.TemporaryDirectory() as d:
            path = Path(d) / 'scope.json'
            path.write_text('{}')
            bft.write_scope(path, rows, {}, {}, created)
            return json.loads(path.read_text())['areas']['population']['method']

    def test_method_names_created_functions_only_when_the_count_has_them(self):
        rows = [{'rva': 0x1000, 'kind': 'ordinary', 'size': 10, 'owner': None},
                {'rva': 0x1010, 'kind': 'ordinary', 'size': 4, 'owner': None}]
        self.assertNotIn('CreateFunctions', self.write(rows))
        self.assertNotIn('CreateFunctions', self.write(rows, {0x9000}))
        self.assertIn('includes 1 entries that tools/ghidra/CreateFunctions.java', self.write(rows, {0x1010}))

    def test_created_starts_reads_only_created_outcomes(self):
        with tempfile.TemporaryDirectory() as d:
            path = Path(d) / 'created.tsv'
            path.write_text('0x1000\tisland\tcreated\n0x1010\tisland\tinside\n')
            self.assertEqual(bft.created_starts([path]), {0x1000})

    def test_failed_reconciliation_writes_no_scope(self):
        meta = {'timing': {}, 'reconciliation': {
            'text_bytes': 100, 'row_bytes': 0, 'padding_bytes': 0, 'unexplained_bytes': 100,
            'unexplained_fraction': 1.0, 'rows_outside_text': 0, 'rows_outside_text_bytes': 0}}
        with tempfile.TemporaryDirectory() as d, \
                mock.patch.object(bft.ep, 'load_config', return_value={}), \
                mock.patch.object(bft, 'build', return_value=([], {}, meta)), \
                mock.patch.object(bft, 'write_scope') as write, mock.patch('builtins.print'):
            with self.assertRaises(SystemExit):
                bft.main(['--out', d, '--write-scope', str(Path(d) / 'scope.json')])
            write.assert_not_called()
            meta['reconciliation']['unexplained_bytes'] = 0
            bft.main(['--out', d, '--write-scope', str(Path(d) / 'scope.json')])
            write.assert_called_once()

    def test_rows_outside_text_are_not_in_scope(self):
        rows = [{'kind': 'ordinary', 'size': 10, 'owner': None},
                {'kind': 'ordinary', 'size': 500, 'owner': None, 'outside_text': True}]
        (block,) = bft.scope_areas(rows, {})
        self.assertEqual((block['functions'], block['bytes']), (1, 10))

    def test_areas_partition_ordinary_functions(self):
        classes = {'TESAlpha': {'area': 'forms'}, 'hkpGamma': {'area': 'havok'}}
        rows = [row(1, 'TESAlpha', size=10), row(2, 'TESAlpha', size=20), row(3, 'hkpGamma', size=5),
                dict(row(4, 'X', size=7), owner=None), dict(row(5, 'TESAlpha', size=9), owner={'class': 'TESAlpha',
                                                                                              'how': 'rtti-adjacent'}),
                dict(row(6, 'TESAlpha', size=100), kind='eh-funclet')]
        blocks = {b['id']: b for b in bft.scope_areas(rows, classes)}
        self.assertEqual(sum(b['functions'] for b in blocks.values()), 5)
        self.assertEqual(sum(b['bytes'] for b in blocks.values()), 51)
        self.assertEqual(blocks['forms']['classes'][0], {'name': 'TESAlpha', 'functions': 2, 'bytes': 30,
                                                         'basis': 'measured'})
        self.assertEqual(blocks['havok']['treatment'], 'out_of_scope')
        self.assertEqual(blocks['unattributed']['adjacent_estimate']['functions'], 1)

    def test_scope_map_places_every_row_and_reads_back_from_the_table(self):
        # #1567: the progress pictures place each accepted function by these buckets.
        classes = {'TESAlpha': {'area': 'forms'}, 'hkpGamma': {'area': 'havok'}}
        rows = [row(0x100, 'TESAlpha'), row(0x110, 'TESAlpha'), row(0x120, 'hkpGamma'),
                dict(row(0x130, 'X'), owner=None), dict(row(0x140, 'X'), kind='static-initializer'),
                dict(row(0x150, 'X'), kind='thunk'), dict(row(0x160, 'X'), owner=None, outside_text=True)]
        data = bft.scope_map(rows, classes, 'b1')
        find = {}
        at = 0
        for delta, index in data['runs']:
            at += delta
            find[at] = data['buckets'][index]
        self.assertEqual(find, {0x100: 'forms/TESAlpha', 0x120: 'havok/hkpGamma', 0x130: 'unattributed',
                                0x140: 'static-initializer', 0x150: 'thunk', 0x160: 'outside-text'})
        with tempfile.TemporaryDirectory() as d:
            out = Path(d)
            (out / 'functions.jsonl').write_text(''.join(json.dumps(r) + '\n' for r in rows))
            (out / 'classes.jsonl').write_text(''.join(json.dumps(dict(c, **{'class': k})) + '\n'
                                                       for k, c in classes.items()))
            with mock.patch('builtins.print'):
                bft.main(['--out', d, '--from-table', '--write-scope-map', str(out / 'scope-map.json')])
            written = json.loads((out / 'scope-map.json').read_text())
            self.assertEqual((written['buckets'], written['runs']), (data['buckets'], data['runs']))
            with self.assertRaises(SystemExit), mock.patch('sys.stderr'):
                bft.main(['--out', d, '--from-table'])


class CommandLineTests(unittest.TestCase):
    def test_main_reaches_the_private_config(self):
        class Stop(Exception):
            pass

        for argv, want in (([], ROOT / '.local/config/export_pack.json'),
                           (['--config', 'other.json'], Path('other.json'))):
            with mock.patch.object(bft.ep, 'load_config', side_effect=Stop) as load, self.assertRaises(Stop):
                bft.main(argv)
            self.assertEqual(Path(load.call_args.args[0]), want)


class _FakeImg:
    """Minimal synthetic PE64 image for harvest_handlers unit tests (no game data)."""

    def __init__(self, rdata, data, text_size=0x10000):
        self._secs = [
            SimpleNamespace(name='.text', vaddr=0x1000, vsize=text_size, raw_ptr=0, raw_size=text_size,
                            flags=0x60000020),
            SimpleNamespace(name='.rdata', vaddr=0x20000, vsize=len(rdata), raw_ptr=text_size, raw_size=len(rdata),
                            flags=0x40000040),
            SimpleNamespace(name='.data', vaddr=0x40000, vsize=len(data), raw_ptr=text_size + len(rdata),
                            raw_size=len(data), flags=0xC0000040),
        ]
        self.blob = b'\x90' * text_size + bytes(rdata) + bytes(data)
        self.pe = SimpleNamespace(image_base=BASE, sections=self._secs)

    def section(self, rva):
        for s in self._secs:
            if s.vaddr <= rva < s.vaddr + s.vsize:
                return s
        return None


class HarvestHandlersTests(unittest.TestCase):
    def _build_table_image(self, n_good=22, include_gap=True, include_leading_space=True, include_shared=True):
        rdata = bytearray()
        strings = {}

        def add_str(s):
            if s not in strings:
                strings[s] = BASE + 0x20000 + len(rdata)
                rdata.extend(s.encode('ascii') + b'\0')
            return strings[s]

        records = []
        for i in range(n_good):
            nm = add_str(f'CmdAlpha{i}')
            ex = BASE + 0x2000 + i * 0x20
            cd = (BASE + 0x6000 + i * 0x20) if i < 3 else 0
            records.append((nm, ex, cd))
        if include_gap:
            records.append((add_str('UnusedSlot'), 0, 0))
        if include_leading_space:
            records.append((add_str(' TrimmedCmd'), BASE + 0x3000, 0))
        if include_shared:
            records.append((add_str('SharedA'), BASE + 0x3800, 0))
            records.append((add_str('SharedB'), BASE + 0x3800, 0))

        data = bytearray(0x40)  # leading padding
        for nm, ex, cd in records:
            rec = bytearray(0x50)
            struct.pack_into('<Q', rec, 0x00, nm)
            struct.pack_into('<Q', rec, 0x30, ex)
            struct.pack_into('<Q', rec, 0x40, cd)
            data.extend(rec)
        return _FakeImg(rdata, data)

    def test_harvest_script_functions_expands_gaps_and_skips_shared(self):
        img = self._build_table_image(n_good=22)
        out, stats = hh.harvest_script_functions(img, min_entries=20)
        self.assertEqual(stats['tables'], 1)
        self.assertEqual(out[0x2000]['name'], 'Cmd_CmdAlpha0')
        self.assertEqual(out[0x2000]['source'], 'exe-table')
        self.assertEqual(out[0x2000]['how'], 'script-exec')
        # Leading-space entry past the null gap is recovered
        self.assertEqual(out[0x3000]['name'], 'Cmd_TrimmedCmd')
        # Condition function at +0x40 is recovered
        self.assertEqual(out[0x6000]['name'], 'Cond_CmdAlpha0')
        self.assertEqual(out[0x6000]['how'], 'script-cond')
        # Shared handler is excluded
        self.assertNotIn(0x3800, out)
        self.assertEqual(bft.community_label('exe-table', {}), 'OBSERVED')

    def test_harvest_script_functions_rejects_below_threshold(self):
        img = self._build_table_image(n_good=10, include_gap=False, include_leading_space=False, include_shared=False)
        out, stats = hh.harvest_script_functions(img, min_entries=20)
        self.assertEqual(out, {})
        self.assertEqual(stats['tables'], 0)

    def test_disasm_records_reg_calls_and_respects_clobbers(self):
        lines = [
            line(0x1000, 'lea', 'rcx, [rip + 0x1ef00]  # 0x140020000'),
            line(0x1007, 'lea', 'rdx, [rip + 0x1f00]  # 0x140003000'),
            line(0x100e, 'call', '0x140002000 <reg>'),
            line(0x1013, 'lea', 'rcx, [rip + 0x1ef00]  # 0x140020000'),
            line(0x101a, 'mov', 'rcx, rax'),  # clobbers rcx
            line(0x101d, 'lea', 'rdx, [rip + 0x1f00]  # 0x140003000'),
            line(0x1024, 'call', '0x140002000 <reg>'),
            line(0x1029, 'ret'),
            line(0x2000, 'ret'),
            line(0x3000, 'ret'),
        ]
        fns = {0x1000: [(0x1000, 0x102a)], 0x2000: [(0x2000, 0x2001)], 0x3000: [(0x3000, 0x3001)]}
        d = bft.DisasmPass(fns, BASE).feed(lines)
        self.assertEqual(len(d['reg_calls']), 1)
        callsite, caller, callee, targets = d['reg_calls'][0]
        self.assertEqual((callsite, caller, callee), (0x100e, 0x1000, 0x2000))
        self.assertEqual(targets, {0: 0x20000, 1: 0x3000})

    def test_harvest_registrations_enforces_threshold_and_1to1(self):
        rdata = bytearray()
        str_rvas = []
        for i in range(24):
            str_rvas.append(0x20000 + len(rdata))
            rdata.extend(f'FactoryType{i}'.encode('ascii') + b'\0')
        img = _FakeImg(rdata, b'\0' * 0x40)
        entries = {0x2000} | {0x3000 + i * 0x20 for i in range(24)}
        reg_calls = []
        for i in range(22):
            reg_calls.append((0x1000 + i * 0x10, 0x1000, 0x2000, {0: str_rvas[i], 1: 0x3000 + i * 0x20}))
        # Two names sharing one handler (0x3400) must be excluded
        entries.add(0x3400)
        reg_calls.append((0x1500, 0x1000, 0x2000, {0: str_rvas[22], 1: 0x3400}))
        reg_calls.append((0x1510, 0x1000, 0x2000, {0: str_rvas[23], 1: 0x3400}))
        # A second callee with fewer than 20 sites must be rejected
        entries.add(0x2100)
        for i in range(5):
            reg_calls.append((0x1800 + i * 0x10, 0x1800, 0x2100, {0: str_rvas[i], 1: 0x3000 + i * 0x20}))
        out, stats = hh.harvest_registrations(img, reg_calls, entries, min_sites=20)
        self.assertEqual(stats['callees'], 1)
        self.assertNotIn(0x3400, out)
        # Entries 0..4 also appear in callee 0x2100 with the same name<->handler pair, so still globally 1-to-1
        self.assertEqual(len(out), 22)
        self.assertEqual(out[0x3000]['name'], 'FactoryType0')
        self.assertEqual(out[0x3000]['source'], 'exe-reg')
        self.assertEqual(bft.community_label('exe-reg', {}), 'OBSERVED')


class ResidualAccountingTests(unittest.TestCase):
    def test_intel_nop_len_handles_sib_disp32_and_max_length(self):
        self.assertEqual(bft.intel_nop_len(b'\x66\x90', 0), 2)
        self.assertEqual(bft.intel_nop_len(b'\x0f\x1f\x40\x00', 0), 4)
        # mod=0, rm=4, sib=(base=5 -> disp32): 0F 1F 04 25 00 00 00 00 is 8 bytes
        self.assertEqual(bft.intel_nop_len(b'\x0f\x1f\x04\x25\x00\x00\x00\x00', 0), 8)
        self.assertTrue(bft.is_intel_nop_padding(b'\xcc\x0f\x1f\x04\x25\x00\x00\x00\x00\x66\x90'))
        # x86-64 max instruction length is 15 bytes
        too_long = b'\x66' * 12 + b'\x0f\x1f\x40\x00'
        self.assertEqual(bft.intel_nop_len(too_long, 0), 0)
        self.assertFalse(bft.is_intel_nop_padding(too_long))
        self.assertEqual(bft.intel_nop_len(b'\x66\x66\x90', 0), 3)
        self.assertEqual(bft.intel_nop_len(b'\x66\x2e\x0f\x1f\x84\x00\x00\x00\x00\x00', 0), 10)

    def test_intel_nop_len_refuses_non_alignment_forms(self):
        self.assertEqual(bft.intel_nop_len(b'\x0f\x1f\x78\x00', 0), 0)  # reg field 7, not /0
        self.assertEqual(bft.intel_nop_len(b'\x0f\x1f\x40\x41', 0), 0)  # non-zero displacement
        self.assertEqual(bft.intel_nop_len(b'\x0f\x1f\xc0', 0), 0)      # register operand
        self.assertEqual(bft.intel_nop_len(b'\x90', 0), 0)              # plain nop is PADDING's job
        self.assertFalse(bft.is_intel_nop_padding(b'\xcc\x0f\x1f\x40\x41'))

    def test_import_thunk_starts_finds_ff25_runs_through_the_iat(self):
        import struct
        # Two consecutive FF 25 [rip+disp32] through IAT slots 0x20000 and 0x20008, plus trailing 0xCC pad.
        text_rva = 0x1000
        disp0 = 0x20000 - (0x1000 + 6)
        disp1 = 0x20008 - (0x1006 + 6)
        text = b'\xff\x25' + struct.pack('<i', disp0) + b'\xff\x25' + struct.pack('<i', disp1) + b'\xcc\xcc\xcc\xcc'
        gaps = [(0x1000, 0x1010)]
        self.assertEqual(bft.import_thunk_starts(gaps, text_rva, text, [(0x20000, 0x21000)]), [0x1000, 0x1006])
        self.assertEqual(bft.import_thunk_starts(gaps, text_rva, text, [(0x30000, 0x31000)]), [])

    def test_switch_table_gap_bytes_no_double_count_and_respects_256_limit(self):
        import struct
        # 2 dword entries pointing into [0x1000, 0x1020) followed by 2-byte index table and 0x00/0xCC pad;
        # the row's code names the dword table (0x1020) and the index table (0x1028) as disp32s.
        tbl = struct.pack('<II', 0x1004, 0x1008) + bytes([0, 1]) + b'\x00\x00\xcc\xcc'
        code = (b'\x90' * 8 + b'\x8b\x8c\x82' + struct.pack('<I', 0x1020) + b'\x0f\xb6\x84\x02'
                + struct.pack('<I', 0x1028)).ljust(0x20, b'\x90')
        self.assertEqual(bft.switch_table_gap_bytes(tbl, 0x1020, 0x1000, code), 10)
        # Reconcile must not double-count or leak padding.
        text = code + tbl
        rows = [{'rva': 0x1000, 'size': 0x20, 'kind': 'ordinary'}]
        counts, _ = bft.reconcile(rows, {0x1000: [(0x1000, 0x1020)]}, 0x1000, text)
        self.assertEqual(counts['row_bytes'], 0x20)
        self.assertEqual(counts['switch_table_bytes'], 10)
        self.assertEqual(counts['padding_bytes'], 4)
        self.assertEqual(counts['unexplained_bytes'], 0)
        # A 256-entry table must NOT treat arbitrary trailing bytes as a byte-index table.
        big_tbl = b''.join(struct.pack('<I', 0x1004) for _ in range(256)) + b'\x41\x42\x43\x44'
        named = struct.pack('<II', 0x1100, 0x1500)
        self.assertEqual(bft.switch_table_gap_bytes(big_tbl, 0x1100, 0x1000, named), 0)

    def test_switch_table_gap_bytes_needs_the_rows_code_to_name_each_table(self):
        import struct
        tbl = struct.pack('<II', 0x1004, 0x1008) + bytes([0, 1]) + b'\xcc\xcc'
        self.assertEqual(bft.switch_table_gap_bytes(tbl, 0x1020, 0x1000), 0)
        self.assertEqual(bft.switch_table_gap_bytes(tbl, 0x1020, 0x1000, b'\x90' * 0x20), 0)
        # dword table named but the index table not: its bytes stay unaccounted, so the range does not count
        self.assertEqual(bft.switch_table_gap_bytes(tbl, 0x1020, 0x1000, struct.pack('<I', 0x1020)), 0)
        # without an index table, a named dword table followed by padding counts
        self.assertEqual(bft.switch_table_gap_bytes(tbl[:8] + b'\xcc' * 4, 0x1020, 0x1000,
                                                    struct.pack('<I', 0x1020)), 8)

    def test_classify_residual_gaps_separates_data_unref_and_code(self):
        import struct
        # Gap 0x1020..0x1028 referenced by lea [rip+disp32] at 0x1000
        # Gap 0x1030..0x1038 referenced by call rel32 at 0x1007
        # Gap 0x1040..0x1048 unreferenced
        lea_disp = 0x1020 - (0x1000 + 7)
        call_disp = 0x1030 - (0x1007 + 5)
        text = bytearray(0x50)
        text[0:7] = b'\x48\x8d\x05' + struct.pack('<i', lea_disp)
        text[7:12] = b'\xe8' + struct.pack('<i', call_disp)
        gaps = [(0x1020, 0x1028, 8), (0x1030, 0x1038, 8), (0x1040, 0x1048, 8)]
        data_b, unref_b = bft.classify_residual_gaps(gaps, 0x1000, bytes(text))
        self.assertEqual((data_b, unref_b), (8, 8))

    def test_import_thunk_run_may_be_followed_by_code(self):
        import struct
        text = b'\xff\x25' + struct.pack('<i', 0x20000 - 0x1006) + b'\x33\xc0\xc3'
        self.assertEqual(bft.import_thunk_starts([(0x1000, 0x1009)], 0x1000, text, [(0x20000, 0x21000)]),
                         [0x1000])

    def test_ends_in_transfer(self):
        self.assertTrue(bft.ends_in_transfer(b'\x90\xc3', 2))
        self.assertTrue(bft.ends_in_transfer(b'\xc2\x08\x00', 3))
        self.assertTrue(bft.ends_in_transfer(b'\xeb\x05', 2))
        self.assertTrue(bft.ends_in_transfer(b'\xe9\x00\x00\x00\x00', 5))
        self.assertTrue(bft.ends_in_transfer(b'\x48\xff\x25\x00\x00\x00\x00', 7))
        self.assertFalse(bft.ends_in_transfer(b'\x48\x8b\xc1', 3))
        self.assertFalse(bft.ends_in_transfer(b'', 0))

    def test_code_starts_lists_starts_after_int3_and_after_a_transfer(self):
        # row [0x1000, 0x1004) ends in ret; uncovered [0x1004, 0x1010): code, int3, code, int3
        text = b'\x33\xc0\x90\xc3' + b'\x48\x8b\xc1\xc3' + b'\xcc\xcc' + b'\x33\xc0\xc3' + b'\xcc\xcc\xcc'
        self.assertEqual(bft.code_starts([(0x1004, 0x1011)], 0x1000, text),
                         [(0x1004, 'after-transfer'), (0x100a, 'after-int3')])
        # the range start after a non-transfer is a fall-through, not a start; .text's first byte is a start
        self.assertEqual(bft.code_starts([(0x1001, 0x1004)], 0x1000, b'\x48\x33\xc0\xc3'),
                         [(0x1001, 'fall-through')])
        self.assertEqual(bft.code_starts([(0x1000, 0x1004)], 0x1000, b'\x48\x33\xc0\xc3'),
                         [(0x1000, 'after-transfer')])
        # an int3 run followed by an alignment NOP or a wholly padding range lists nothing
        self.assertEqual(bft.code_starts([(0x1004, 0x100a)], 0x1000, b'\x90' * 4 + b'\xcc\x66\x90\xcc\x00\x00'), [])

    def test_after_transfer_looks_past_alignment_fill(self):
        # ret, then `0F 1F 00` whose tail [0x1003, 0x1005) a row cut, then code at 0x1005
        text = b'\x33\xc0\xc3\x0f\x1f\x00\x48\x8b\xc1\xc3'
        self.assertEqual(bft.before_fill(text, 6), 3)
        self.assertEqual(bft.before_fill(text, 3), 3)
        self.assertEqual(bft.code_starts([(0x1006, 0x100a)], 0x1000, text), [(0x1006, 'after-transfer')])
        # without the ret before the fill it is a fall-through
        text2 = b'\x33\xc0\x90\x0f\x1f\x00\x48\x8b\xc1\xc3'
        self.assertEqual(bft.code_starts([(0x1006, 0x100a)], 0x1000, text2), [(0x1006, 'fall-through')])
        # a jmp rel32 whose displacement ends in 00 is a transfer at the boundary, not fill
        text3 = b'\xe9\x10\x20\x30\x00' + b'\x48\x8b\xc1\xc3'
        self.assertEqual(bft.code_starts([(0x1005, 0x1009)], 0x1000, text3), [(0x1005, 'after-transfer')])

    def test_iat_ranges_reads_delay_load_iats_and_skips_bad_descriptors(self):
        import struct

        class Img:
            size_of_image = 0x10000
            mem = bytearray(0x10000)

            def __init__(self, dirs):
                self.dirs = dirs

            def read(self, rva, size):
                if rva + size > len(self.mem):
                    raise ValueError('unmapped')
                return bytes(self.mem[rva:rva + size])
        img = Img([(0, 0)] * 12 + [(0x2000, 0x40), (0x3000, 96)] + [(0, 0)] * 2)
        struct.pack_into('<IIIII', img.mem, 0x3000, 1, 0x3100, 0, 0x4000, 0)     # 2 slots at 0x4000
        struct.pack_into('<IIIII', img.mem, 0x3020, 1, 0x3110, 0, 0, 0)          # no IAT rva: skipped
        struct.pack_into('<QQ', img.mem, 0x4000, 0x5000, 0x5010)
        self.assertEqual(bft.iat_ranges(img), [(0x2000, 0x2040), (0x4000, 0x4010)])
        struct.pack_into('<IIIII', img.mem, 0x3020, 1, 0x3110, 0, 0x20000, 0)    # outside the image
        self.assertEqual(bft.iat_ranges(img), [(0x2000, 0x2040), (0x4000, 0x4010)])

    def test_candidate_starts_takes_loose_starts_only_from_residual_ranges(self):
        text = b'\x33\xc0\x90\xc3' + b'\x48\x8b\xc1\xc3' + b'\xcc' * 8
        gaps = [(0x1004, 0x1010)]
        self.assertEqual(bft.candidate_starts(gaps, 0x1000, text, [], []), [])
        self.assertEqual(bft.candidate_starts(gaps, 0x1000, text, [], [], residual=[(0x1004, 0x1010)]),
                         [(0x1004, 'after-transfer')])

    def test_nop_tail_cut_by_a_row_is_padding(self):
        # row [0x1000, 0x1004) ends one byte into `0F 1F 00`; its tail and the int3 after it are padding
        text = b'\x33\xc0\xc3\x0f\x1f\x00\xcc\xcc'
        self.assertEqual(bft.nop_tail(text, 4), 2)
        self.assertEqual(bft.nop_tail(text, 6), 0)
        rows = [{'rva': 0x1000, 'size': 4, 'kind': 'ordinary'}]
        counts, _ = bft.reconcile(rows, {0x1000: [(0x1000, 0x1004)]}, 0x1000, text)
        self.assertEqual((counts['padding_bytes'], counts['unexplained_bytes']), (4, 0))

    def test_classify_residual_gaps_counts_jcc_rel32_as_code(self):
        import struct
        text = bytearray(0x50)
        text[0:6] = b'\x0f\x84' + struct.pack('<i', 0x1040 - (0x1000 + 6))
        self.assertEqual(bft.classify_residual_gaps([(0x1040, 0x1048, 8)], 0x1000, bytes(text)), (0, 0))

    def test_reference_hints_stay_unexplained(self):
        import struct
        # row [0x1000, 0x1010) with a lea to 0x1020; uncovered [0x1010, 0x1030) of non-padding bytes
        text = bytearray(b'\x90' * 0x10 + b'\x41' * 0x20)
        text[0:7] = b'\x48\x8d\x05' + struct.pack('<i', 0x1020 - (0x1000 + 7))
        rows = [{'rva': 0x1000, 'size': 0x10, 'kind': 'ordinary'}]
        counts, _ = bft.reconcile(rows, {0x1000: [(0x1000, 0x1010)]}, 0x1000, bytes(text))
        self.assertEqual(counts['unexplained_bytes'], 0x20)
        self.assertEqual(counts['unexplained_rip_referenced_bytes'], 0x20)
        self.assertEqual(counts['unexplained_no_reference_found_bytes'], 0)
        self.assertIn('unexplained 32 (', bft.reconcile_line(counts))
        self.assertIn('rip-referenced 32', bft.reconcile_line(counts))


if __name__ == '__main__':
    unittest.main()
