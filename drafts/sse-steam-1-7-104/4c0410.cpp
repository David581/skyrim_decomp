// Near miss: 87.0% | register-schedule
// Source exposure: mixed (pinned image listing and the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c0410 ShortArray4c0410::Function4c0410
// Adapted bodies: none
#include "include/4c0410/NavMesh_4c0410.h"

#include <new>

void ShortArray4c0410::Function4c0410(const ShortElement4c0410* value)
{
    const std::uint32_t index = base.ReserveIndexce0a20(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&heap), heap.capacity, sizeof(std::uint16_t));
    if (index != 0xFFFFFFFFu) {
        ::new (&(*this)[index]) ShortElement4c0410(*value);
    }
}
