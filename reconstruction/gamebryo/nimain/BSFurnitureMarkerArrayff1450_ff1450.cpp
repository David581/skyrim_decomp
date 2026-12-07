// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xff1450 BSFurnitureMarkerArrayff1450::Functionff1450
// Adapted bodies: none
#include "BSFurnitureMarkerArrayff1450_ff1450.h"

void BSFurnitureMarkerArrayff1450::Functionff1450(std::uint32_t a_extra)
{
    const std::uint32_t used = usedCount;
    const std::uint32_t have = slotCount;
    if (used + a_extra > have) {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> helper(this);
        Functionce0c10(helper, have, used + a_extra, sizeof(BSFurnitureMarker));
    }
}
