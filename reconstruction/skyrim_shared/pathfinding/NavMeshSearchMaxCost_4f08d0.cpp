// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4f08d0 NavMeshSearchMaxCost::Function4f08d0
// Adapted bodies: none
#include "NavMeshSearchMaxCost_4f08d0.h"

bool NavMeshSearchMaxCost::Function4f08d0(const NavmeshLocation* a_location) const
{
    if (!enabled) {
        return false;
    }
    return Function11fff80(a_location);
}
