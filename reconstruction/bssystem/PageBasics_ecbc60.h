// Source exposure: mixed (names from the Fallout 4 sibling decompilation; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declaration of InsertSplit follows the cited sibling, which has no body for it.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b70000_7_o2.cpp:1141
// PGFSEDL, LeafNode, PGFSEDL::InsertSplit, EntryA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recordecbc60, id, unk3F0, count, kEntryCapacity, kHalf, kLeafFlag, CopyEntries, MoveUp, a_dest, a_src, a_entry, a_position, a_splitKey, a_destIndex, a_srcIndex, a_count: GUESS(low)
#pragma once

#include "bssystem/PageBasics_ecbdb0.h"

// What a leaf entry points to; it begins with the identifier the tree is sorted by.
struct Recordecbc60
{
    BSResource::ID id;  // 00
};

namespace BSBTreeFile
{
    // Leaf pages of a B-tree that is stored in a file.
    template <class Entry, class Key, std::uint32_t Size>
    struct PGFSEDL
    {
        static constexpr std::uint32_t kEntryCapacity = 126;
        static constexpr std::uint32_t kHalf = kEntryCapacity / 2;
        static constexpr std::uint32_t kLeafFlag = 0x80000000;

        struct LeafNode
        {
            Entry         EntryA[kEntryCapacity];  // 000
            std::uint32_t unk3F0[3];               // 3F0
            std::uint32_t count;                   // 3FC
        };

        static void CopyEntries(LeafNode* a_dest, std::uint32_t a_destIndex, const LeafNode* a_src, std::uint32_t a_srcIndex,
            std::uint32_t a_count);
        static void MoveUp(LeafNode* a_node, std::uint32_t a_first, std::uint32_t a_last);

        static void InsertSplit(LeafNode* a_dest, LeafNode* a_src, const Entry& a_entry, std::uint32_t a_position,
            Key& a_splitKey);  // compared: 0xecbc60
    };

    using RecordPages = PGFSEDL<const Recordecbc60*, BSResource::ID, 1024>;
    static_assert(offsetof(RecordPages::LeafNode, count) == 0x3FC, "LeafNode::count offset");
}
