// Near miss: 87.88% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing and community declarations only
// 0x7c32d0 PackageItemArray7c32d0::Function7c32d0
// Adapted bodies: none
#include "include/7c32d0/TrespassPackage_7c32d0.h"

void PackageItemArray7c32d0::Function7c32d0(PackageItem7c32d0* const& a_item)
{
    std::uint32_t slot;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(this);
        slot = sizeHolder.AppendIndex(grower, capacity, sizeof(PackageItem7c32d0*));
    }
    if (slot != static_cast<std::uint32_t>(-1)) {
        data[slot] = a_item;
    }
}
