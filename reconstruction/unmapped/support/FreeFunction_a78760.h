// Source exposure: mixed (the pinned image listing; through bscore/BSTArray_ce0a20.h also sibling names and bodies, 2013 map names, the image's type information, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiona78760, Item_a78760, Owner_a78760, GetKey, Matches, unk00, key, items, itemCapacity, itemCount, a_owner, a_key, a_other: GUESS(low) STANDIN
// Key_a6ff20, String_a6ff20: from unmapped/support/FreeFunction_a6ff20.h; BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h; labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "FreeFunction_a6ff20.h"

// Something that is found by its key.
struct Item_a78760
{
    // A copy of the key.
    Key_a6ff20 GetKey() const { return key; }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Key_a6ff20   key;          // 10
};
static_assert(offsetof(Item_a78760, key) == 0x10, "Item_a78760::key offset");

// Holds a list of items.
struct Owner_a78760
{
    std::uint64_t                                  unk00;  // 00
    std::uint64_t                                  unk08;  // 08
    std::uint64_t                                  unk10;  // 10
    BSTArray<Item_a78760*, BSTArrayHeapAllocator> items;        // 18
};
static_assert(offsetof(Owner_a78760, items) == 0x18, "Owner_a78760::items offset");

// Tells whether two keys have the same first text, whatever its case, and the same number.
inline bool Matches(const Key_a6ff20& a_key, const Key_a6ff20& a_other)
{
    return a_key.str08 == a_other.str08.Text() && a_key.id00 == a_other.id00;
}

Item_a78760* Functiona78760(Owner_a78760* a_owner, Key_a6ff20 a_key);  // compared: 0xa78760
