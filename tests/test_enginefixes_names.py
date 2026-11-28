"""tools/enginefixes_names.py on a tiny synthetic source tree with invented names and ids."""
from pathlib import Path
import struct
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import contrib  # noqa: E402
import enginefixes_names as ef  # noqa: E402

SOURCE = '''
inline void Install()
{
#ifdef SKYRIM_AE
    constexpr std::array todo = {
        tuple_t{ REL::ID(500), 0x4 },   // Pump
        std::make_pair(501, 0x8),       // Gizmo::vf4
    };
#else
    constexpr std::array todo = {
        tuple_t{ REL::ID(900), 0x4 },   // Pump
    };
#endif
    // patch the body of Widget::Spin
    REL::Relocation spin{ RELOCATION_ID(10, 502) };
    // Widget::Stop called by Loop
    REL::Relocation stop{ RELOCATION_ID(11, 503) };
    REL::Relocation target{ RELOCATION_ID(12, 504) };  // Widget::Start
    orig_Widget_Draw = safetyhook::create_inline(RELOCATION_ID(13, 505).address(), Hook);
    REL::Relocation lower{ RELOCATION_ID(14, 506) };  // ctor
}
'''


def addrlib(offsets):
    count = max(offsets) + 1
    table = [0] * count
    for i, o in offsets.items():
        table[i] = o
    return struct.pack('<5i', 5, 1, 7, 104, 0) + bytes(0x5C - 20) + struct.pack('<I', count) + struct.pack('<%dI' % count, *table)


class EngineFixesNames(unittest.TestCase):
    def test_uses_follow_the_ae_branch(self):
        ids = [i for _n, i, _l, _a in ef.uses(SOURCE)]
        self.assertIn(500, ids)
        self.assertNotIn(900, ids)
        self.assertEqual([502, 503, 504, 505, 506], [i for i in ids if i >= 502])

    def test_derivation_rules(self):
        with tempfile.TemporaryDirectory() as tmp:
            src = Path(tmp) / 'memory'
            src.mkdir()
            (src / 'pump.h').write_text(SOURCE)
            classes = {'Pump', 'Widget', 'Gizmo'}
            names, total = ef.collect(tmp, classes)
            self.assertEqual({500, 501, 502, 503, 504, 505, 506}, total)
            # no class hint for this file: a bare member comment names nothing; a slot comment is not a name
            self.assertNotIn(500, names)
            self.assertNotIn(501, names)
            self.assertEqual(['Widget::Spin'], list(names[502]))
            self.assertNotIn(503, names)
            self.assertEqual(['Widget::Start'], list(names[504]))
            self.assertEqual(['Widget::Draw'], list(names[505]))
            self.assertNotIn(506, names)

    def test_file_class_hint(self):
        with tempfile.TemporaryDirectory() as tmp:
            (Path(tmp) / 'src/memory').mkdir(parents=True)
            (Path(tmp) / 'src/memory/scrapheap.h').write_text(SOURCE)
            names, _total = ef.collect(tmp, {'ScrapHeap', 'Widget'})
            self.assertEqual(['ScrapHeap::Pump'], list(names[500]))

    def test_rows_skip_unresolved_conflicts_and_crashlogger_disagreement(self):
        names = {1: {'A::x': [('comment', 'f.h:1')]}, 2: {'A::y': [('comment', 'f.h:2')]},
                 3: {'A::p': [('comment', 'f.h:3')], 'A::q': [('comment', 'f.h:4')]},
                 4: {'A::z': [('comment', 'f.h:5')]}, 5: {'A::w': [('comment', 'f.h:6')]}}
        table, skipped = ef.rows(names, {1: 0x100, 3: 0x300, 4: 0x400, 5: 0x500}, {0x400: 'B::z', 0x500: 'A::w'})
        self.assertEqual([(0x100, 'A::x', 1, 'comment', 'f.h:1'), (0x500, 'A::w', 5, 'comment', 'f.h:6')], table)
        self.assertEqual({(2, 'unresolved'), (3, 'conflict'), (4, 'crashlogger-differs')}, set(skipped))

    def test_addrlib_roundtrip_and_table_load(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'lib.bin'
            path.write_bytes(addrlib({3: 0x1230, 5: 0x4560}))
            self.assertEqual({3: 0x1230, 5: 0x4560}, ef.read_addrlib(path))
            out = Path(tmp) / 'names.tsv'
            out.write_text(ef.render([(0x1230, 'A::x', 3, 'comment', 'f.h:1')], 'b289e3deae71ce3915bb19c5faeeda8bf6c6a25c'))
            table, label = ef.load(out)
            self.assertEqual('COMMUNITY(aers/EngineFixesSkyrim64@b289e3d, MIT)', label)
            self.assertEqual({0x1230: ('A::x', label)}, table)
            self.assertEqual([], ef.check(out))
            out.write_text(out.read_text() + '0x1230\tnot a name\t3\tcomment\tf.h:2\n')
            self.assertTrue(ef.check(out))

    def test_committed_table_is_valid(self):
        self.assertEqual([], ef.check())

    def test_start_hint(self):
        table, label = ef.load()
        rva = next(iter(table))
        lines = contrib.enginefixes_hints(ROOT, [{'rva': rva}, {'rva': 0x1}])
        self.assertEqual(1, len(lines))
        self.assertIn(table[rva][0], lines[0])
        self.assertIn(label, lines[0])


if __name__ == '__main__':
    unittest.main()
