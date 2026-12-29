// Source exposure: mixed (the pinned image listing; names and a body from the sibling momusdigital/f4_decomp@ac7151ed; the included headers unmapped/support/ObjectSet14c8ec0.h and unmapped/support/FreeFunction_10c240.h, labelled there).
// Code origin: ObjectSet14c8ec0::InsertInto is adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0); the rest is written from the pinned image listing.
// Adapted bodies: ObjectSet14c8ec0::InsertInto, from InsertEntry in src/f4staging/f4blk_140060000_3_o2.cpp (0x140063740) of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// SPDX-License-Identifier: CC0-1.0
// the body of ObjectSet14c8ec0::InsertInto: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectSet14c8ec0, InsertInto, ObjectSetNode14c8ec0, ObjectSplit14c8ec0, ObjectHandle14c8ec0, InsertResult14c8ec0, ScriptObject14c8ec0, keys, children, keyCount, key, right, object, added, a_node, a_hasSplit, a_split, a_key, a_value, a_result, kNodeKeys14c8ec0: from unmapped/support/ObjectSet14c8ec0.h, labelled there
// Function10c240: from unmapped/support/FreeFunction_10c240.h, labelled there
// MakeRoom14cd7e0, TakeKey14c97c0, NewNode14ca890, CopyKeys14ca7c0, a_begin, a_end, a_index, a_set, a_to, a_toIndex, a_from, a_fromIndex, a_count, keyBytes, childBytes: GUESS(low); the merged FreeFunction_14cd7e0.h, FreeFunction_14c97c0.h, Obj14ca890.h and Owner14ca7c0_14ca7c0.h have these four functions with views of the same node and the same set
// CopyFirstKeys, kHalf14c4940: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_10c240.h"
#include "ObjectSet14c8ec0.h"

constexpr std::uint32_t kHalf14c4940 = kNodeKeys14c8ec0 / 2;

// Moves the keys from a_begin to a_end, and the children to their right, up by one place.
void MakeRoom14cd7e0(ObjectSetNode14c8ec0* a_node, std::uint32_t a_begin, std::uint32_t a_end);  // callee at 0x14cd7e0

// Copies one key of a node, and the child to its right, into a split.
void TakeKey14c97c0(ObjectSplit14c8ec0* a_split, const ObjectSetNode14c8ec0* a_node, std::uint32_t a_index);  // callee at 0x14c97c0

// Takes a node from the ones not in use, or makes one.
ObjectSetNode14c8ec0* NewNode14ca890(ObjectSet14c8ec0* a_set);  // callee at 0x14ca890

// Copies a run of keys, and the children to their right, into another node.
// inline: the compared ObjectSet14c8ec0::InsertInto contains it; the separate copy, at 0x14ca7c0, is compared in its own unit.
inline void CopyKeys14ca7c0(ObjectSetNode14c8ec0* a_to, std::uint32_t a_toIndex, const ObjectSetNode14c8ec0* a_from, std::uint32_t a_fromIndex,
    std::uint32_t a_count)
{
    if (a_count) {
        const std::size_t keyBytes = a_count * sizeof(ObjectHandle14c8ec0);
        const std::size_t childBytes = a_count * sizeof(ObjectSetNode14c8ec0*);
        Function10c240(&a_to->keys[a_toIndex], keyBytes, &a_from->keys[a_fromIndex], keyBytes);
        Function10c240(&a_to->children[static_cast<std::size_t>(a_toIndex) + 1], childBytes,
            &a_from->children[static_cast<std::size_t>(a_fromIndex) + 1], childBytes);
    }
}

// Copies a run of keys to the front of a node.
inline void CopyFirstKeys(ObjectSetNode14c8ec0* a_to, const ObjectSetNode14c8ec0* a_from, std::uint32_t a_fromIndex, std::uint32_t a_count)
{
    CopyKeys14ca7c0(a_to, 0, a_from, a_fromIndex, a_count);
}
