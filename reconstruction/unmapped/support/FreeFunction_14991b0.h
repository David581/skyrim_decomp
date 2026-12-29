// Source exposure: mixed (the pinned image listing; names and a body from the sibling momusdigital/f4_decomp@ac7151ed; through the included headers unmapped/support/BSTBTreePolicy_1499650.h and unmapped/support/FreeFunction_10c240.h, labelled there, 2013 map symbol names and community declarations).
// Code origin: InsertEntry14991b0 is adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0); the rest is written from the pinned image listing.
// Adapted bodies: InsertEntry14991b0, from InsertEntry in src/f4staging/f4blk_140060000_3_o2.cpp (0x140063740) of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// the body of InsertEntry14991b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTBTreePolicy1499650: from unmapped/support/BSTBTreePolicy_1499650.h, labelled there
// Node, kMaxEntries, entries, children, entryCount, BSTScrapSet, BSTScrapSet::Entry, key, BSFixedString, value: from unmapped/support/BSTBTreePolicy_61ae10.h, unmapped/support/BSTScrapSet_14c6f20.h and bscore/BSFixedString.h, labelled there
// Function10c240: from unmapped/support/FreeFunction_10c240.h, labelled there
// InsertEntry14991b0, StringSplit14991b0, InsertResult14991b0, IgnorePrevious14991b0, GetKey, entry, right, previous, added, kHalf14991b0, CopyFirstEntries14991b0, a_tree, a_node, a_hasSplit, a_split, a_key, a_value, a_result, a_onlyNew, a_begin, a_end, a_index, a_to, a_toIndex, a_from, a_fromIndex, a_count, entryBytes, childBytes, GetEmptyString: GUESS(low); GetEmptyString as in the merged bscore/NonNullFixedString_bda0f0.h
// MakeRoom1499be0, TakeEntry14997e0, NewNode1499b90, CopyEntries1499b10: GUESS(low); the merged FreeFunction_1499be0.h, FreeFunction_14997e0.h, Obj1499b90.h and Owner1499b10_1499b10.h have these four functions with views of the same node and the same tree
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTBTreePolicy_1499650.h"
#include "FreeFunction_10c240.h"

const BSFixedString& GetEmptyString();  // callee at 0x17eed0

constexpr std::uint32_t kHalf14991b0 = BSTBTreePolicy1499650::Node::kMaxEntries / 2;

// The middle string and the right half of a node that was too full.
struct StringSplit14991b0
{
    // Starts with the shared empty string and without a right half.
    StringSplit14991b0() : entry{ GetEmptyString() }, right(nullptr) {}

    // Gives a copy of the string.
    BSFixedString GetKey() const { return entry.key; }

    BSTScrapSet<BSFixedString>::Entry entry;  // 00
    BSTBTreePolicy1499650::Node*      right;  // 08
};
static_assert(offsetof(StringSplit14991b0, right) == 0x8, "right offset");

// Has no use for the entry that was in the place before.
struct IgnorePrevious14991b0
{
};

struct InsertResult14991b0
{
    IgnorePrevious14991b0& previous;  // 00
    std::uint32_t          added;     // 08, set to zero when the string was there already
};
static_assert(offsetof(InsertResult14991b0, added) == 0x8, "added offset");

// Adds a string below a_node. A node that gets too full is split, and the caller has to place the new half.
bool InsertEntry14991b0(BSTBTreePolicy1499650& a_tree, BSTBTreePolicy1499650::Node* a_node, std::uint32_t& a_hasSplit, StringSplit14991b0& a_split,
    const BSFixedString& a_key, const BSFixedString& a_value, InsertResult14991b0& a_result, bool a_onlyNew);  // compared: 0x14991b0

// Moves the entries from a_begin to a_end, and the children to their right, up by one place.
void MakeRoom1499be0(BSTBTreePolicy1499650::Node* a_node, std::uint32_t a_begin, std::uint32_t a_end);  // callee at 0x1499be0

// Copies one entry of a node, and the child to its right, into a split.
void TakeEntry14997e0(StringSplit14991b0* a_split, const BSTBTreePolicy1499650::Node* a_node, std::uint32_t a_index);  // callee at 0x14997e0

// Takes a node from the ones not in use, or makes one.
BSTBTreePolicy1499650::Node* NewNode1499b90(BSTBTreePolicy1499650* a_tree);  // callee at 0x1499b90

// Copies a run of entries, and the children to their right, into another node.
// inline: the compared InsertEntry14991b0 contains it; the separate copy, at 0x1499b10, is compared in its own unit.
inline void CopyEntries1499b10(BSTBTreePolicy1499650::Node* a_to, std::uint32_t a_toIndex, const BSTBTreePolicy1499650::Node* a_from,
    std::uint32_t a_fromIndex, std::uint32_t a_count)
{
    if (a_count) {
        const std::size_t entryBytes = a_count * sizeof(BSTScrapSet<BSFixedString>::Entry);
        const std::size_t childBytes = a_count * sizeof(BSTBTreePolicy1499650::Node*);
        Function10c240(&a_to->entries[a_toIndex], entryBytes, &a_from->entries[a_fromIndex], entryBytes);
        Function10c240(&a_to->children[static_cast<std::size_t>(a_toIndex) + 1], childBytes,
            &a_from->children[static_cast<std::size_t>(a_fromIndex) + 1], childBytes);
    }
}

// Copies a run of entries to the front of a node.
inline void CopyFirstEntries14991b0(BSTBTreePolicy1499650::Node* a_to, const BSTBTreePolicy1499650::Node* a_from, std::uint32_t a_fromIndex,
    std::uint32_t a_count)
{
    CopyEntries1499b10(a_to, 0, a_from, a_fromIndex, a_count);
}
