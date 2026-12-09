// Near miss: 87.88% | register-schedule
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1da3e0 PointerArray1da3e0::Function1da3e0
// Adapted bodies: none
#include "include/1da3e0/TESObjectREFR_1da3e0.h"

// Appends one pointer, when a slot can be reserved for it.
void PointerArray1da3e0::Function1da3e0(const Element1da3e0* a_value)
{
    std::uint32_t index = base.ReserveIndexce0a20(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&heap), heap.slotCount, sizeof(void*));
    if (index != 0xFFFFFFFFu) {
        ::new (&(*this)[index]) Element1da3e0(*a_value);
    }
}
