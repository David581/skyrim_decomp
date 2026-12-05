"""tools/twins slicer, header comment, layout comment and shape key fixes (synthetic sources, no game data)."""
from pathlib import Path
import struct
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools' / 'twins'))
sys.path.insert(0, str(ROOT / 'tools'))
import twin_layout as layout  # noqa: E402
import twin_select as T  # noqa: E402
import twin_shapes as shapes  # noqa: E402
import twin_unit as U  # noqa: E402

BASE_H = """// Source exposure: binary-analysis (synthetic).
// Code origin: original stand-in
// Stand-in types and fields: GUESS(low)
#pragma once
#include <cstdint>

void ReleaseMemory(void* memory);

class LeafBase
{
public:
    virtual ~LeafBase();
    void* data;
};

class Leaf111111 : public LeafBase
{
public:
    Leaf111111();
    ~Leaf111111() override;
};
"""
BASE_CPP = """// Source exposure: binary-analysis (synthetic).
// Code origin: original stand-in
// 0x111111 Leaf111111::~Leaf111111
#include "Leaf111111.h"

LeafBase::~LeafBase()
{
    ReleaseMemory(data);
}

Leaf111111::Leaf111111() = default;
Leaf111111::~Leaf111111() = default;
"""
NODE_H = """// Source exposure: mixed (synthetic).
// Code origin: written from observations; see Adapted bodies.
// Adapted bodies: Clear222222, treated as adapted: shaped like List::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: example/sibling@0000000 src/list.inl:1
// Node222222, Clear222222, value, next: GUESS(low)
#pragma once

struct Node222222
{
    void* value;
    Node222222* next;
    ~Node222222();
};

void Clear222222(Node222222* node);
"""
NODE_CPP = """// Source exposure: mixed (synthetic).
// Code origin: written from observations; see Adapted bodies.
// Adapted bodies: Clear222222, treated as adapted: shaped like List::RemoveAll in the sibling source cited below (CC0-1.0).
// Sibling source: example/sibling@0000000 src/list.inl:1
// 0x222222 Clear222222
#include "Node222222.h"

inline Node222222::~Node222222()
{
    Clear222222(this);
}

void Clear222222(Node222222* node)
{
    while (node->next) {
        Node222222* after = node->next->next;
        node->next->next = nullptr;
        delete node->next;
        node->next = after;
    }
}
"""


class Fixture(unittest.TestCase):
    def fixture(self, files):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        for rel, text in files.items():
            path = Path(tmp.name) / 'reconstruction' / rel
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(text)
        return tmp.name


class SlicerTests(Fixture):
    def test_base_destructor_run_after_a_derived_destructor_is_kept(self):
        root = self.fixture({'unmapped/Leaf111111.h': BASE_H, 'unmapped/Leaf111111.cpp': BASE_CPP})
        twin = U.build(root, U.load_exemplar(root, 0x111111, 'unmapped/Leaf111111'), 0x444444)
        cpp, header = twin.files['unmapped/Leaf444444.cpp'], twin.files['unmapped/Leaf444444.h']
        # the base class carries no RVA, so it takes the twin's: twins do not share a definition
        self.assertIn('LeafBase444444::~LeafBase444444()', cpp)
        self.assertIn('class Leaf444444 : public LeafBase444444', header)
        self.assertNotIn('LeafBase::', cpp + header)
        self.assertIn('ReleaseMemory(data);', cpp)
        self.assertIn('void ReleaseMemory(void* memory);', header)
        # no exemplar label line names anything the twin keeps, so the declared names are labelled
        self.assertIn('// Leaf444444, LeafBase444444, ReleaseMemory: GUESS(low) STANDIN', header)

    def test_destructor_reached_through_delete_is_kept_with_the_adapted_line(self):
        root = self.fixture({'unmapped/Node222222.h': NODE_H, 'unmapped/Node222222.cpp': NODE_CPP})
        twin = U.build(root, U.load_exemplar(root, 0x222222, 'unmapped/Node222222'), 0x555555)
        cpp = twin.files['unmapped/Node555555.cpp']
        self.assertIn('inline Node555555::~Node555555()', cpp)
        self.assertIn('// Adapted bodies: Clear555555, treated as adapted: shaped like List::RemoveAll', cpp)
        self.assertIn('// Adapted bodies: Clear555555,', twin.files['unmapped/Node555555.h'])

    def test_guess_comment_names_the_exemplar_and_origin_line_ends_a_sentence(self):
        root = self.fixture({'unmapped/Node222222.h': NODE_H, 'unmapped/Node222222.cpp': NODE_CPP})
        twin = U.build(root, U.load_exemplar(root, 0x222222, 'unmapped/Node222222'), 0x555555)
        cpp = twin.files['unmapped/Node555555.cpp']
        self.assertIn('same compiled code as matched 0x222222 apart', cpp)
        self.assertNotIn('matched 0x555555 apart', cpp)
        origin = U.build_header_comment(None, ['// Code origin: original stand-in'], {}, None, '', ' Stamped as a twin.')[0]
        self.assertEqual(origin, ['// Code origin: original stand-in. Stamped as a twin.'])

    def test_adapted_and_sibling_lines_are_carried_as_written_and_spdx_once(self):
        spdx = '// SPDX-License-Identifier: MIT (synthetic declarations; full text: licenses/Example.txt)'
        adapted = '// Adapted bodies: Lock::Unlock (example/upstream@0000000 src/Lock.cpp, MIT)'
        sibling = '// Sibling source: example/sibling@0000000 src/list.inl:1'
        lines = ['// Source exposure: mixed (synthetic).', '// Code origin: adapted', spdx, adapted, sibling, spdx]
        out, _ = U.build_header_comment(None, lines, {'Lock': 'Owner9'}, None, 'void Owner9::Run() {}', ' Stamped.')
        self.assertEqual(out, ['// Source exposure: mixed (synthetic).', '// Code origin: adapted. Stamped.',
                               spdx, adapted, sibling])

    def test_bases_of_derived_declarations(self):
        self.assertEqual(U.class_bases('class C final : public ns::B, private virtual D<int> { };'), {'C': ['B', 'D']})
        self.assertEqual(U.implied_destructors(['C'], [], {'C': ['B'], 'B': ['A']}), {'A', 'B', 'C'})
        self.assertTrue(U.is_destructor_of('ns::B::~B', {'B'}))
        self.assertFalse(U.is_destructor_of('B::Reset', {'B'}))


STAMPED_LAYOUT_H = """// Source exposure: binary-analysis (synthetic).
// Code origin: original stand-in.
// Holder111111, Item111111, flag, data, unk00: GUESS(low) STANDIN
#pragma once
#include <cstdint>

struct Item111111
{
    std::uint64_t data;
};

class Holder111111
{
public:
    bool Get() const;
    std::uint8_t unk00[0x10];
    bool flag;  // 10
};
"""
STAMPED_LAYOUT_CPP = """// Source exposure: binary-analysis (synthetic).
// Code origin: original stand-in.
// 0x111111 Holder111111::Get
#include "Holder111111.h"

bool Holder111111::Get() const
{
    return flag;
}
"""


class StampedLayoutTests(Fixture):
    def test_member_of_the_stamped_class_moves(self):
        root = self.fixture({'unmapped/Holder111111.h': STAMPED_LAYOUT_H, 'unmapped/Holder111111.cpp': STAMPED_LAYOUT_CPP})
        twin = U.build(root, U.load_exemplar(root, 0x111111, 'unmapped/Holder111111'), 0x444444)
        U.apply_layout(twin, [(0x10, 0x18)])
        header = twin.files['unmapped/Holder444444.h']
        self.assertIn('unk00[0x18]', header)
        self.assertIn('flag;  // 18', header)

    def test_an_offset_no_stamped_class_holds_is_refused(self):
        root = self.fixture({'unmapped/Holder111111.h': STAMPED_LAYOUT_H, 'unmapped/Holder111111.cpp': STAMPED_LAYOUT_CPP})
        twin = U.build(root, U.load_exemplar(root, 0x111111, 'unmapped/Holder111111'), 0x444444)
        with self.assertRaises(U.Unsupported):
            U.apply_layout(twin, [(0x40, 0x48)])


class LayoutCommentTests(unittest.TestCase):
    def test_moved_member_comment_and_assertion_message_follow_the_move(self):
        cls = ('class A {\npublic:\n    void F();\n    std::uint8_t pad00[0x10];\n'
               '    std::uint32_t value;  // 10\n    std::uint32_t other;  // 14\n};')
        checks = ['static_assert(offsetof(A, value) == 0x10, "value must sit at offset 0x10");']
        text, delta, out = layout.relocate(cls, [(0x10, 0x18)], checks)
        self.assertIn('pad00[0x18]', text)
        self.assertIn('value;  // 18', text)
        self.assertIn('other;  // 1C', text)
        self.assertEqual(out, ['static_assert(offsetof(A, value) == 0x18, "value must sit at offset 0x18");'])
        self.assertEqual(delta, 8)

    def test_unread_opaque_arrays_in_front_shrink_by_whole_elements(self):
        cls = ('class A {\npublic:\n    bool F() const;\n    std::uint64_t unknown00[6];\n'
               '    unsigned char padTwin30[9];\n    bool flag;\n};')
        text, delta, _ = layout.relocate(cls, [(0x39, 0x28)], used={'flag'})
        _, computed = layout.compute(text, ())
        self.assertEqual(computed.offsets['flag'], 0x28)
        self.assertIn('unknown00[5]', text)
        self.assertNotIn('padTwin30', text)
        self.assertEqual(delta, -16)
        # the emptied array leaves no blank or comment-only line behind
        self.assertEqual(text, 'class A {\npublic:\n    bool F() const;\n    std::uint64_t unknown00[5];\n    bool flag;\n};')

    def test_removed_declaration_takes_its_offset_comment_along(self):
        text = '    int a;  // 00\n    std::uint8_t pad04[4];  // 04\n    int b;  // 08\n'
        start = text.index('std::uint8_t')
        self.assertEqual(layout.remove_decl(text, start, text.index(';', start) + 1),
                         '    int a;  // 00\n    int b;  // 08\n')

    def test_an_opaque_array_the_code_reads_is_not_shrunk(self):
        cls = 'class A {\npublic:\n    std::uint64_t unknown00[6];\n    bool flag;\n};'
        with self.assertRaisesRegex(U.Unsupported, 'layout-cannot-shrink'):
            layout.relocate(cls, [(0x30, 0x28)], used={'flag', 'unknown00'})

    def test_comment_with_another_value_is_left_alone(self):
        text = layout.retag_comments('    int value;  // see note 7\n    int other;  // 0x10\n', {'other': (0x10, 0x20)})
        self.assertIn('// see note 7', text)
        self.assertIn('// 0x20', text)

    def test_hex_spelling_is_kept(self):
        self.assertEqual(layout.hex_like('16C', 0x168), '168')
        self.assertEqual(layout.hex_like('0x1e8', 0x1f0), '0x1f0')
        self.assertEqual(layout.hex_like('08', 0x10), '10')


class ShapeKeyTests(unittest.TestCase):
    class Image:
        """Unwind info with a C++ handler whose data is a FuncInfo RVA (synthetic bytes)."""

        def __init__(self, states, magic=0x19930522):
            self.pdata_at = {0x1000: (0x1020, 0x2000)}
            unwind = bytes([0x09, 0, 0, 0]) + struct.pack('<II', 0x3000, 0x4000)   # version 1, EHANDLER, no codes
            self.blob = {0x2000: unwind, 0x4000: struct.pack('<Ii', magic, states)}

        def read(self, rva, n):
            for base, data in self.blob.items():
                if base <= rva and rva + n <= base + len(data):
                    return data[rva - base:rva - base + n]
            raise ValueError('unreadable')

    def test_state_count_is_read_from_the_funcinfo(self):
        self.assertEqual(shapes.eh_states(self.Image(1), 0x1000), 1)
        self.assertIsNone(shapes.eh_states(self.Image(1, magic=0x12345678), 0x1000))
        self.assertIsNone(shapes.eh_states(self.Image(1), 0x5000))

    def test_twins_with_another_state_count_are_not_grouped(self):
        rows = {1: {'rva': 1, 'masked': 'm', 'shape': 's', 'pattern': 'p', 'eh_states': 0},
                2: {'rva': 2, 'masked': 'm', 'shape': 's', 'pattern': 'p', 'eh_states': 1},
                3: {'rva': 3, 'masked': 'm', 'shape': 's', 'pattern': 'p', 'eh_states': 0}}
        for level in ('strict', 'loose'):
            keys = {rva: T.KEYS[level](row) for rva, row in rows.items()}
            self.assertEqual(keys[1], keys[3])
            self.assertNotEqual(keys[1], keys[2])


if __name__ == '__main__':
    unittest.main()
