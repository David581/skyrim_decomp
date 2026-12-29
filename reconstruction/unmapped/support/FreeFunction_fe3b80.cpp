// Source exposure: mixed (the pinned image listing; community declarations, sibling game code and map names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the array and the lock come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe3b80 Functionfe3b80
// Adapted bodies: BSTArray::Add, BSTArray::Find, BSTArray::operator[] and BSTArray::Clear as credited in bscore/BSTArray_ce0a20.h; BSNonReentrantSpinLock::Lock and Unlock as credited in bscore/BSNonReentrantSpinLock.h
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission)
// BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "FreeFunction_fe3b80.h"

// Under the lock, puts every pending item into the first empty place of its owner's array (or appends it),
// records the place in the pending entry's index array, and then empties the pending list.
void Functionfe3b80()
{
    const LockGuard_fe3b80 guard(g_lock_fe3b80);
    for (std::uint32_t i = 0; i < g_pending_fe3b80.QSize(); ++i) {
        Owner_fe3b80* const owner = g_pending_fe3b80[i].owner;
        std::uint32_t       index = owner->items.Find(nullptr);
        if (index == BSTArrayBase::kNoIndex) {
            index = owner->items.Add(g_pending_fe3b80[i].item);
        } else {
            owner->items[index] = g_pending_fe3b80[i].item;
        }
        g_pending_fe3b80[i].indices->Add(index);
        ++owner->count198;
    }
    g_pending_fe3b80.Clear();
}
