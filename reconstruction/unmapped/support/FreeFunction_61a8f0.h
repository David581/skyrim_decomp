// Source exposure: mixed (the pinned image listing; names and a body from the sibling momusdigital/f4_decomp@ac7151ed; through the included headers unmapped/support/BSTBTreePolicy_61ae10.h and unmapped/support/FreeFunction_10c240.h, labelled there, 2013 map symbol names).
// Code origin: InsertEntry61a8f0 is adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0); the rest is written from the pinned image listing.
// Adapted bodies: InsertEntry61a8f0, from the function at 0x1403d0890 in src/f4staging/f4blk_1403d0000_0_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// SPDX-License-Identifier: CC0-1.0
// the body of InsertEntry61a8f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTBTreePolicy61ae10, Entry61ae10, Node, kMaxEntries, entries, children, entryCount, unk00, unk08: from unmapped/support/BSTBTreePolicy_61ae10.h, labelled there
// Function10c240: from unmapped/support/FreeFunction_10c240.h, labelled there
// InsertEntry61a8f0, EntrySplit61a8f0, InsertResult61a8f0, IgnorePrevious61a8f0, entry, right, previous, added, kHalf61a8f0, CopyFirstEntries61a8f0: GUESS(low)
// MakeRoom61b730, TakeEntry61b270, NewNode61b380, CopyEntries61b2e0: GUESS(low); the merged TreeNodeInsert_61b730.h, FreeFunction_61b270.h, Obj61b380.h and FreeFunction_61b2e0.h have these four functions with views of the same node and the same tree
// a_tree, a_node, a_hasSplit, a_split, a_key, a_value, a_result, a_onlyNew, a_begin, a_end, a_index, a_to, a_toIndex, a_from, a_fromIndex, a_count, entryBytes, childBytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTBTreePolicy_61ae10.h"
#include "FreeFunction_10c240.h"

constexpr std::uint32_t kHalf61a8f0 = BSTBTreePolicy61ae10::Node::kMaxEntries / 2;

// The middle entry and the right half of a node that was too full.
struct EntrySplit61a8f0
{
    // Starts with an entry of zeros and without a right half.
    EntrySplit61a8f0() : entry{ 0, 0 }, right(nullptr) {}

    Entry61ae10                 entry;  // 00
    BSTBTreePolicy61ae10::Node* right;  // 10
};
static_assert(offsetof(EntrySplit61a8f0, right) == 0x10, "right offset");

// Has no use for the entry that was in the place before.
struct IgnorePrevious61a8f0
{
};

struct InsertResult61a8f0
{
    IgnorePrevious61a8f0& previous;  // 00
    std::uint32_t         added;     // 08, set to zero when the key was there already
};
static_assert(offsetof(InsertResult61a8f0, added) == 0x8, "added offset");

// Adds a key with its value below a_node. A node that gets too full is split, and the caller has to place the new half.
bool InsertEntry61a8f0(BSTBTreePolicy61ae10& a_tree, BSTBTreePolicy61ae10::Node* a_node, std::uint32_t& a_hasSplit, EntrySplit61a8f0& a_split,
    const std::int64_t& a_key, const std::uint32_t& a_value, InsertResult61a8f0& a_result, bool a_onlyNew);  // compared: 0x61a8f0

// Moves the entries from a_begin to a_end, and the children to their right, up by one place.
void MakeRoom61b730(BSTBTreePolicy61ae10::Node* a_node, std::uint32_t a_begin, std::uint32_t a_end);  // callee at 0x61b730

// Copies one entry of a node, and the child to its right, into a split.
void TakeEntry61b270(EntrySplit61a8f0* a_split, const BSTBTreePolicy61ae10::Node* a_node, std::uint32_t a_index);  // callee at 0x61b270

// Takes a node from the ones not in use, or makes one.
BSTBTreePolicy61ae10::Node* NewNode61b380(BSTBTreePolicy61ae10* a_tree);  // callee at 0x61b380

// Copies a run of entries, and the children to their right, into another node.
// inline: the compared InsertEntry61a8f0 contains it; the separate copy, at 0x61b2e0, is compared in its own unit.
inline void CopyEntries61b2e0(BSTBTreePolicy61ae10::Node* a_to, std::uint32_t a_toIndex, const BSTBTreePolicy61ae10::Node* a_from,
    std::uint32_t a_fromIndex, std::uint32_t a_count)
{
    if (a_count) {
        const std::size_t entryBytes = static_cast<std::size_t>(a_count) * sizeof(Entry61ae10);
        Function10c240(&a_to->entries[a_toIndex], entryBytes, &a_from->entries[a_fromIndex], entryBytes);
        const std::size_t childBytes = static_cast<std::size_t>(a_count) * sizeof(BSTBTreePolicy61ae10::Node*);
        Function10c240(&a_to->children[static_cast<std::size_t>(a_toIndex) + 1], childBytes,
            &a_from->children[static_cast<std::size_t>(a_fromIndex) + 1], childBytes);
    }
}

// Copies a run of entries to the front of a node.
inline void CopyFirstEntries61a8f0(BSTBTreePolicy61ae10::Node* a_to, const BSTBTreePolicy61ae10::Node* a_from, std::uint32_t a_fromIndex,
    std::uint32_t a_count)
{
    CopyEntries61b2e0(a_to, 0, a_from, a_fromIndex, a_count);
}
