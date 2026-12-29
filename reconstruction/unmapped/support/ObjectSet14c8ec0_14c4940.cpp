// Source exposure: mixed (the pinned image listing; names and a body from the sibling momusdigital/f4_decomp@ac7151ed; the included headers unmapped/support/ObjectSet14c8ec0.h and unmapped/support/FreeFunction_10c240.h, labelled there).
// Code origin: ObjectSet14c8ec0::InsertInto is adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0); the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14c4940 ObjectSet14c8ec0::InsertInto
// CI hash: 0x14c4940 ?InsertInto@ObjectSet14c8ec0@@AEAA_NPEAUObjectSetNode14c8ec0@@AEAIAEAUObjectSplit14c8ec0@@AEBVObjectHandle14c8ec0@@3AEAUInsertResult14c8ec0@@_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_3_o2.cpp:715
// Adapted bodies: ObjectSet14c8ec0::InsertInto, from InsertEntry in src/f4staging/f4blk_140060000_3_o2.cpp (0x140063740) of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// the body of ObjectSet14c8ec0::InsertInto: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// filled, low, place, middle, child, split, inserted, upper, copied: GUESS(low)
// a_onlyNew: GUESS(low); the merged declaration calls this argument a_replace, but with it set a key that is there already is refused
#include "ObjectSet14c8ec0_14c4940.h"

#include <new>

// Adds the key below a_node, in the leaf where it belongs. A node that is full gives its middle key and the keys behind it
// away in a_split, and the caller has to place them. A key that is there already is refused when a_onlyNew is set.
bool ObjectSet14c8ec0::InsertInto(ObjectSetNode14c8ec0* a_node, std::uint32_t& a_hasSplit, ObjectSplit14c8ec0& a_split,
    const ObjectHandle14c8ec0& a_key, const ObjectHandle14c8ec0& a_value, InsertResult14c8ec0& a_result, bool a_onlyNew)
{
    const std::uint32_t filled = a_node->keyCount;
    std::uint32_t       low = 0;
    std::uint32_t       place = filled;
    if (filled > 0) {
        while (low < place) {
            const std::uint32_t middle = (low + place) / 2;
            if (a_key.object <= a_node->keys[middle].object) {
                place = middle;
            } else {
                low = middle + 1;
            }
        }
        if (place < filled && a_node->keys[place].object == a_key.object) {
            if (!a_onlyNew) {
                // A map of this kind stores the new value here; a set has none.
                a_result.added = 0;
                return true;
            }
            a_result.added = 0;
            return false;
        }
    }

    ObjectSetNode14c8ec0* const child = a_node->children[place];
    ObjectSplit14c8ec0          split;
    bool                        inserted = true;
    if (child) {
        inserted = InsertInto(child, a_hasSplit, split, a_key, a_value, a_result, a_onlyNew);
    } else {
        split.key = a_key;
        a_hasSplit = 1;
    }
    if (a_hasSplit) {
        if (filled < kNodeKeys14c8ec0) {
            MakeRoom14cd7e0(a_node, place, filled);
            new (&a_node->keys[place]) ObjectHandle14c8ec0(split.key.object);
            a_node->children[place + 1] = split.right;
            a_node->keyCount = filled + 1;
            a_hasSplit = 0;
        } else {
            ObjectSetNode14c8ec0* const upper = NewNode14ca890(this);
            if (place < kHalf14c4940) {
                TakeKey14c97c0(&a_split, a_node, kHalf14c4940 - 1);
                MakeRoom14cd7e0(a_node, place, kHalf14c4940 - 1);
                new (&a_node->keys[place]) ObjectHandle14c8ec0(split.key.object);
                a_node->children[place + 1] = split.right;
                CopyFirstKeys(upper, a_node, kHalf14c4940, kHalf14c4940);
            } else {
                std::uint32_t copied = 0;
                place -= kHalf14c4940;
                if (place) {
                    TakeKey14c97c0(&a_split, a_node, kHalf14c4940);
                    CopyFirstKeys(upper, a_node, kHalf14c4940 + 1, place - 1);
                    new (&upper->keys[place - 1]) ObjectHandle14c8ec0(split.key);
                    upper->children[place] = split.right;
                    copied = place;
                } else {
                    a_split.key = split.key;
                    a_split.right = split.right;
                }
                if (copied < kHalf14c4940) {
                    CopyKeys14ca7c0(upper, copied, a_node, copied + kHalf14c4940, kHalf14c4940 - copied);
                }
            }
            a_node->keyCount = kHalf14c4940;
            upper->keyCount = kHalf14c4940;
            upper->children[0] = a_split.right;
            a_split.right = upper;
        }
        inserted = true;
    }
    return inserted;
}
