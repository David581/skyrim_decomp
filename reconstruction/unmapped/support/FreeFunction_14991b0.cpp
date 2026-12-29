// Source exposure: mixed (the pinned image listing; names and a body from the sibling momusdigital/f4_decomp@ac7151ed; through the included headers unmapped/support/BSTBTreePolicy_1499650.h and unmapped/support/FreeFunction_10c240.h, labelled there, 2013 map symbol names and community declarations).
// Code origin: InsertEntry14991b0 is adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14991b0 InsertEntry14991b0
// CI hash: 0x14991b0 ?InsertEntry14991b0@@YA_NAEAV?$BSTBTreePolicy@VBSFixedString@@V1@UEntry@?$BSTScrapSet@VBSFixedString@@@@UBSTObjectArenaScrapAlloc@@$0IA@$0A@@@PEAUNode@1@AEAIAEAUStringSplit14991b0@@AEBVBSFixedString@@4AEAUInsertResult14991b0@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_3_o2.cpp:715
// Adapted bodies: InsertEntry14991b0, from InsertEntry in src/f4staging/f4blk_140060000_3_o2.cpp (0x140063740) of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// the body of InsertEntry14991b0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// filled, low, place, middle, child, split, inserted, upper, copied: GUESS(low)
#include "FreeFunction_14991b0.h"

#include <new>

// Adds a string below a_node, in the leaf where it belongs. A node that is full gives its middle entry and the entries behind
// it away in a_split, and the caller has to place them. A string that is there already is refused when a_onlyNew is set.
bool InsertEntry14991b0(BSTBTreePolicy1499650& a_tree, BSTBTreePolicy1499650::Node* a_node, std::uint32_t& a_hasSplit, StringSplit14991b0& a_split,
    const BSFixedString& a_key, const BSFixedString& a_value, InsertResult14991b0& a_result, bool a_onlyNew)
{
    using Node = BSTBTreePolicy1499650::Node;
    const std::uint32_t filled = a_node->entryCount;
    std::uint32_t       low = 0;
    std::uint32_t       place = filled;
    if (filled > 0) {
        while (low < place) {
            const std::uint32_t middle = (low + place) / 2;
            if (a_key.value <= a_node->entries[middle].key.value) {
                place = middle;
            } else {
                low = middle + 1;
            }
        }
        if (place < filled && a_node->entries[place].key.value == a_key.value) {
            if (!a_onlyNew) {
                // A map of this kind stores the new value here; a set has none.
                a_result.added = 0;
                return true;
            }
            a_result.added = 0;
            return false;
        }
    }

    Node* const child = a_node->children[place];
    StringSplit14991b0 split;
    bool               inserted = true;
    if (child) {
        inserted = InsertEntry14991b0(a_tree, child, a_hasSplit, split, a_key, a_value, a_result, a_onlyNew);
    } else {
        split.entry.key = a_key;
        a_hasSplit = 1;
    }
    if (a_hasSplit) {
        if (filled < Node::kMaxEntries) {
            MakeRoom1499be0(a_node, place, filled);
            new (&a_node->entries[place]) BSTScrapSet<BSFixedString>::Entry{ split.GetKey() };
            a_node->children[place + 1] = split.right;
            a_node->entryCount = filled + 1;
            a_hasSplit = 0;
        } else {
            Node* const upper = NewNode1499b90(&a_tree);
            if (place < kHalf14991b0) {
                TakeEntry14997e0(&a_split, a_node, kHalf14991b0 - 1);
                MakeRoom1499be0(a_node, place, kHalf14991b0 - 1);
                new (&a_node->entries[place]) BSTScrapSet<BSFixedString>::Entry{ split.GetKey() };
                a_node->children[place + 1] = split.right;
                CopyFirstEntries14991b0(upper, a_node, kHalf14991b0, kHalf14991b0);
            } else {
                std::uint32_t copied = 0;
                place -= kHalf14991b0;
                if (place) {
                    TakeEntry14997e0(&a_split, a_node, kHalf14991b0);
                    CopyFirstEntries14991b0(upper, a_node, kHalf14991b0 + 1, place - 1);
                    new (&upper->entries[place - 1]) BSTScrapSet<BSFixedString>::Entry{ split.GetKey() };
                    upper->children[place] = split.right;
                    copied = place;
                } else {
                    a_split.entry = split.entry;
                    a_split.right = split.right;
                }
                if (copied < kHalf14991b0) {
                    CopyEntries1499b10(upper, copied, a_node, copied + kHalf14991b0, kHalf14991b0 - copied);
                }
            }
            a_node->entryCount = kHalf14991b0;
            upper->entryCount = kHalf14991b0;
            upper->children[0] = a_split.right;
            a_split.right = upper;
        }
        inserted = true;
    }
    return inserted;
}
