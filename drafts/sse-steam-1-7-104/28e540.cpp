// Near miss: 87.88% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing and community declarations only
// 0x28e540 ItemArray28e540::Function28e540
// Adapted bodies: none
#include "include/28e540/TESObjectWEAP_28e540.h"

void ItemArray28e540::Function28e540(Item28e540* const& a_item)
{
    std::uint32_t slot;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(this);
        slot = sizeHolder.AppendIndex(grower, capacity, sizeof(Item28e540*));
    }
    if (slot != static_cast<std::uint32_t>(-1)) {
        data[slot] = a_item;
    }
}
