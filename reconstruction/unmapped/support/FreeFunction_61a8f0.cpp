// Source exposure: mixed (the pinned image listing; names and a body from the sibling momusdigital/f4_decomp@ac7151ed; through the included headers unmapped/support/BSTBTreePolicy_61ae10.h and unmapped/support/FreeFunction_10c240.h, labelled there, 2013 map symbol names).
// Code origin: InsertEntry61a8f0 is adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0); the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x61a8f0 InsertEntry61a8f0
// CI hash: 0x61a8f0 ?InsertEntry61a8f0@@YA_NAEAV?$BSTBTreePolicy@_KIUEntry61ae10@@UBSTObjectArenaScrapAlloc@@$0IA@$0A@@@PEAUNode@1@AEAIAEAUEntrySplit61a8f0@@AEB_JAEBIAEAUInsertResult61a8f0@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403d0000_0_o2.cpp:534
// Adapted bodies: InsertEntry61a8f0, from the function at 0x1403d0890 in src/f4staging/f4blk_1403d0000_0_o2.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// the body of InsertEntry61a8f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// filled, low, place, middle, child, split, inserted, upper, copied: GUESS(low)
#include "FreeFunction_61a8f0.h"

// Adds a key with its value below a_node, in the leaf where the key belongs. A node that is full gives its middle entry and the
// entries behind it away in a_split, and the caller has to place them. When the key is there already it gets the new value, or,
// with a_onlyNew set, is refused.
bool InsertEntry61a8f0(BSTBTreePolicy61ae10& a_tree, BSTBTreePolicy61ae10::Node* a_node, std::uint32_t& a_hasSplit, EntrySplit61a8f0& a_split,
    const std::int64_t& a_key, const std::uint32_t& a_value, InsertResult61a8f0& a_result, bool a_onlyNew)
{
    using Node = BSTBTreePolicy61ae10::Node;
    const std::uint32_t filled = a_node->entryCount;
    std::uint32_t       low = 0;
    std::uint32_t       place = filled;
    if (filled > 0) {
        // The keys are ordered as signed numbers.
        while (low < place) {
            const std::uint32_t middle = (low + place) / 2;
            if (a_key <= static_cast<std::int64_t>(a_node->entries[middle].unk00)) {
                place = middle;
            } else {
                low = middle + 1;
            }
        }
        if (place < filled && static_cast<std::int64_t>(a_node->entries[place].unk00) == a_key) {
            a_result.added = 0;
            if (!a_onlyNew) {
                a_node->entries[place].unk08 = a_value;
                return true;
            }
            return false;
        }
    }

    Node* const      child = a_node->children[place];
    EntrySplit61a8f0 split;
    if (child) {
        const bool inserted = InsertEntry61a8f0(a_tree, child, a_hasSplit, split, a_key, a_value, a_result, a_onlyNew);
        if (!a_hasSplit) {
            return inserted;
        }
    } else {
        split.entry.unk00 = a_key;
        split.entry.unk08 = a_value;
        a_hasSplit = 1;
    }

    if (filled < Node::kMaxEntries) {
        MakeRoom61b730(a_node, place, filled);
        a_node->entries[place].unk00 = split.entry.unk00;
        a_node->entries[place].unk08 = split.entry.unk08;
        a_node->children[place + 1] = split.right;
        a_node->entryCount = filled + 1;
        a_hasSplit = 0;
        return true;
    }

    Node* const upper = NewNode61b380(&a_tree);
    if (place < kHalf61a8f0) {
        TakeEntry61b270(&a_split, a_node, kHalf61a8f0 - 1);
        MakeRoom61b730(a_node, place, kHalf61a8f0 - 1);
        a_node->entries[place].unk00 = split.entry.unk00;
        a_node->entries[place].unk08 = split.entry.unk08;
        a_node->children[place + 1] = split.right;
        CopyFirstEntries61a8f0(upper, a_node, kHalf61a8f0, kHalf61a8f0);
    } else {
        std::uint32_t copied = 0;
        place -= kHalf61a8f0;
        if (place) {
            TakeEntry61b270(&a_split, a_node, kHalf61a8f0);
            CopyFirstEntries61a8f0(upper, a_node, kHalf61a8f0 + 1, place - 1);
            upper->entries[place - 1].unk00 = split.entry.unk00;
            upper->entries[place - 1].unk08 = split.entry.unk08;
            upper->children[place] = split.right;
            copied = place;
        } else {
            a_split.entry.unk00 = split.entry.unk00;
            a_split.entry.unk08 = split.entry.unk08;
            a_split.right = split.right;
        }
        if (copied < kHalf61a8f0) {
            CopyEntries61b2e0(upper, copied, a_node, copied + kHalf61a8f0, kHalf61a8f0 - copied);
        }
    }
    a_node->entryCount = kHalf61a8f0;
    upper->entryCount = kHalf61a8f0;
    upper->children[0] = a_split.right;
    a_split.right = upper;
    return true;
}
