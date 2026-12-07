// Near miss: 89.74% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c7dc0 FormArray1c7dc0::Insert
// Adapted bodies: none
#include "include/1c7dc0/TESForm_1c7dc0.h"

// Inserts one element at index, shifting the later ones up.
void FormArray1c7dc0::Insert(std::uint32_t index, TESForm* const& value)
{
    bool inserted;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        inserted = sizeField.InsertIndex(functor, items, slotCount, index, sizeof(TESForm*));
    }
    if (inserted) {
        items[index] = value;
    }
}
