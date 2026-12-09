// Near miss: 87.88% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the listing and community declarations only
// 0x29cd80 LocItemArray29cd80::Function29cd80
// Adapted bodies: none
#include "include/29cd80/QueuedPromoteLocationReferencesTask_29cd80.h"

void LocItemArray29cd80::Function29cd80(LocItem29cd80* const& a_item)
{
    std::uint32_t slot;
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> grower(this);
        slot = sizeHolder.AppendIndex(grower, capacity, sizeof(LocItem29cd80*));
    }
    if (slot != static_cast<std::uint32_t>(-1)) {
        data[slot] = a_item;
    }
}
