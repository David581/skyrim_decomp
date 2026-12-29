// Source exposure: mixed (community headers through an included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray, BSTSmallArrayHeapAllocator, BSTArrayBase: from bscore/BSTSmallArray_cd27f0.h, labelled there
// Owner544a10, ItemArray544a10, ItemArray544a10::Function545070, a_free, first, second: GUESS(low); the owner of the arrays is not known
#pragma once

#include "../../bscore/BSTSmallArray_cd27f0.h"

// A small array whose elements are released by an engine routine.
class ItemArray544a10 : public BSTSmallArrayHeapAllocator<0x18>, public BSTArrayBase
{
public:
    // Releases the elements and gives the storage back.
    ~ItemArray544a10()
    {
        Function545070(true);
    }

    void Function545070(bool a_free);  // callee at 0x545070
};
static_assert(sizeof(ItemArray544a10) == 0x28, "ItemArray544a10 size");

class Owner544a10
{
public:
    ~Owner544a10();  // compared: 0x544a10

    BSTSmallArray<0x8> first;   // 00
    ItemArray544a10    second;  // 18
};
static_assert(offsetof(Owner544a10, second) == 0x18, "Owner544a10::second offset");
