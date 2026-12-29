// Source exposure: mixed (sibling decompilation momusdigital/f4_decomp, bodies adapted from it; similar sibling bodies, named below, found by the origin check after drafting and not opened; the pinned image listing; through bssystem/PageBasics_ecbdb0.h and bscore/BSFixedString.h, labelled there: CrashLogger PDB names, community declarations).
// Code origin: adapted from the Fallout 4 decompilation; page capacities, offsets and the three kinds of entry from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_9_o2.cpp:368
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_8_f4.cpp:388 resembles BSBTreeFile::PGFSEDL::BalancedInsert (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_4_f4.cpp:153 resembles BSBTreeFile::PGFSEDL::MoveLeft (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_4_f4.cpp:144 resembles BSBTreeFile::PGFSEDL::MoveRight (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_6_f4.cpp:371 resembles BSBTreeFile::PGFSEDL::MoveToNode (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_4_f4.cpp:162 resembles BSBTreeFile::PGFSEDL::ShiftRight (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSBTreeFile::PGFSEDL::QActiveCount and SetActiveCount here, BalancedInsert, MoveToNode, MoveRight, MoveLeft and ShiftRight in PGFSEDL_20f130.cpp, all from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ce0000_9_o2.cpp (CC0-1.0); the other sibling files named above hold similar bodies, which were not used; AssignKey for BSResource::ID, after AssignID in the merged bssystem/PageBasics_ecbdb0.cpp
// PGFSEDL, Entry, Key, LeafNode, BalancedInsert, MoveToNode, MoveRight, MoveLeft, ShiftRight, QActiveCount, SetActiveCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSBTreeFile, PageBasics, InteriorNode, BSFixedString: from bssystem/PageBasics_ecbdb0.h and bscore/BSFixedString.h, labelled there
// Size, kKeyCapacity, keys, pages, count: GUESS(medium); named as in the merged bssystem/PageBasics_ecbdb0.h
// BSResource, ID, GetFileKey: from bssystem/PageBasics_ecbdb0.h and unmapped/support/FreeFunction_545410.h, labelled there
// Entryeca980, record, AssignKey, a_key, fileKey: GUESS(low)
// Entry20f130, Entry20ed40, keyHigh, keyLow, value, text, GetKey, entries, unk3F8, unkEnd, kEntryCapacity, kLeafFlag, kLeftChanged, kRightChanged, KeyPages, a_other, a_node, a_count, a_dest, a_destIndex, a_source, a_sourceIndex, a_first, a_end, a_left, a_right, a_entry, a_position, a_parent, a_parentPosition, a_changed: GUESS(medium)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bssystem/PageBasics_ecbdb0.h"

// An entry of a leaf page: its key in two halves, and a number.
struct Entry20f130
{
    Entry20f130(const Entry20f130& a_other) :
        keyHigh(a_other.keyHigh),
        keyLow(a_other.keyLow),
        value(a_other.value)
    {}

    // The key as the pages above the leaves store it.
    std::uint64_t GetKey() const { return (static_cast<std::uint64_t>(keyHigh) << 32) | keyLow; }

    std::uint32_t keyHigh;  // 0
    std::uint32_t keyLow;   // 4
    std::uint32_t value;    // 8
};
static_assert(sizeof(Entry20f130) == 0xC, "Entry20f130 size");

// An entry of a leaf page: its key in two halves, and a pooled string.
struct Entry20ed40
{
    Entry20ed40(const Entry20ed40& a_other) :
        keyHigh(a_other.keyHigh),
        keyLow(a_other.keyLow),
        text(a_other.text)
    {}

    // The key as the pages above the leaves store it.
    std::uint64_t GetKey() const { return (static_cast<std::uint64_t>(keyHigh) << 32) | keyLow; }

    std::uint32_t keyHigh;  // 0
    std::uint32_t keyLow;   // 4
    BSFixedString text;     // 8
};
static_assert(sizeof(Entry20ed40) == 0x10, "Entry20ed40 size");

// An entry of a leaf page: a pointer to a record that begins with its key.
struct Entryeca980
{
    // The key as the pages above the leaves store it.
    const BSResource::ID& GetKey() const { return *record; }

    const BSResource::ID* record;  // 0
};
static_assert(sizeof(Entryeca980) == 0x8, "Entryeca980 size");

// Gives a page above the leaves a new key.
inline void AssignKey(std::uint64_t& a_dest, std::uint64_t a_key)
{
    a_dest = a_key;
}

// The same for an identifier: the directory first, then the file and extension as one 64-bit key.
inline void AssignKey(BSResource::ID& a_dest, const BSResource::ID& a_key)
{
    a_dest.dir = a_key.dir;
    const std::uint64_t fileKey = a_key.GetFileKey();
    a_dest.file = static_cast<std::uint32_t>(fileKey);
    a_dest.ext = static_cast<std::uint32_t>(fileKey >> 32);
}

namespace BSBTreeFile
{
    // Pages with 64-bit keys hold 63 of them; the merged template has the capacity for a larger key written in.
    template <>
    struct PageBasics<std::uint64_t, 1024>
    {
        static constexpr std::uint32_t kKeyCapacity = 63;

        // Child page i holds the keys up to key i; the last child holds the rest.
        struct InteriorNode
        {
            std::uint64_t keys[kKeyCapacity];       // 000
            std::uint64_t pages[kKeyCapacity + 1];  // 1F8
            std::uint32_t unk3F8;                   // 3F8
            std::uint32_t count;                    // 3FC
        };
    };
    using KeyPages = PageBasics<std::uint64_t, 1024>;
    static_assert(offsetof(KeyPages::InteriorNode, pages) == 0x1F8, "InteriorNode::pages offset");
    static_assert(offsetof(KeyPages::InteriorNode, count) == 0x3FC, "InteriorNode::count offset");

    // The leaf pages of a B-tree that is stored in a file: entries in the order of their keys.
    template <class Entry, class Key, std::uint32_t Size>
    struct PGFSEDL : public PageBasics<Key, Size>
    {
        using InteriorNode = typename PageBasics<Key, Size>::InteriorNode;

        static constexpr std::uint32_t kEntryCapacity = ((Size - sizeof(std::uint32_t)) / sizeof(Entry)) & ~1u;  // always even
        static constexpr std::uint32_t kLeafFlag = 0x80000000;

        // What BalancedInsert changed beside the page itself.
        static constexpr std::uint32_t kLeftChanged = 1;
        static constexpr std::uint32_t kRightChanged = 2;

        struct LeafNode
        {
            Entry         entries[kEntryCapacity];                                                                          // 000
            std::uint32_t unkEnd[(Size - sizeof(std::uint32_t) - kEntryCapacity * sizeof(Entry)) / sizeof(std::uint32_t)];  // 3F0 or 3E0
            std::uint32_t count;                                                                                            // 3FC; with kLeafFlag
        };

        // The number of entries in a page.
        static std::uint32_t QActiveCount(const LeafNode* a_node) { return a_node->count & ~kLeafFlag; }
        // Notes the number of entries in a page.
        static void SetActiveCount(LeafNode* a_node, std::uint32_t a_count) { a_node->count = a_count | kLeafFlag; }

        // Copies a_count entries to another page.
        static void MoveToNode(LeafNode* a_dest, std::uint32_t a_destIndex, const LeafNode* a_source, std::uint32_t a_sourceIndex, std::uint32_t a_count);
        // Moves a_count entries within a page from a_first up to a_destIndex.
        static void MoveRight(LeafNode* a_node, std::uint32_t a_first, std::uint32_t a_destIndex, std::uint32_t a_count);
        // Moves a_count entries within a page from a_first down to a_destIndex.
        static void MoveLeft(LeafNode* a_node, std::uint32_t a_destIndex, std::uint32_t a_first, std::uint32_t a_count);
        // Moves the entries from a_first up to, but not including, a_end one place up.
        static void ShiftRight(LeafNode* a_node, std::uint32_t a_first, std::uint32_t a_end);

        // Inserts an entry into a full page by moving entries over to a neighbour that has room, so that the two hold about the same number.
        // The right neighbour comes first; a missing one counts as full. a_parent gets the highest key of the lower one of the two pages, and
        // a_changed says which neighbour was changed. Returns false, and changes no page, when neither has room.
        static bool BalancedInsert(LeafNode* a_left, LeafNode* a_right, LeafNode* a_node, const Entry& a_entry, std::uint32_t a_position,
            InteriorNode* a_parent, std::uint32_t a_parentPosition, std::uint32_t& a_changed);  // compared: 0x20f130, 0x20ed40, 0xeca980
    };
}
