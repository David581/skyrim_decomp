// Source exposure: mixed (community headers, CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through OwningArray5b6ed0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array members come from the merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentIds_a6d8d0, IsContentId_a6d8d0, HasUsableName_a6d8d0, TakesName_a6d8d0, RemoveItems_a6d8d0, CollectContentIds, a_id, a_ids, a_owner, a_items: GUESS(low)
// Owner_a6ff20, Key_a6ff20: from FreeFunction_a6ff20.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/OwningArray5b6ed0.h"
#include "FreeFunction_a6ff20.h"

using ContentIds_a6d8d0 = BSTArray<Key_a6ff20, BSTArrayHeapAllocator>;

bool IsContentId_a6d8d0(Key_a6ff20 a_id);           // callee at 0x125b1d0
bool HasUsableName_a6d8d0(const Key_a6ff20& a_id);  // callee at 0x125b030

// The same test for a copy.
inline bool TakesName_a6d8d0(Key_a6ff20 a_id)
{
    return HasUsableName_a6d8d0(a_id);
}

// Destroys the elements of an array and gives its storage back.
template <class T>
inline void RemoveItems_a6d8d0(BSTArray<T, BSTArrayHeapAllocator>& a_items)
{
    if (a_items.QItems()) {
        const std::uint32_t count = a_items.QSize();
        a_items.DestructItems(0, count);
        FreeStorage(a_items);
        a_items.iSize = 0;
    }
}

// Fills a_ids with the usable names of the owner's entries; returns how many there are.
std::uint32_t CollectContentIds(Owner_a6ff20* a_owner, ContentIds_a6d8d0& a_ids);  // compared: 0xa6d8d0
