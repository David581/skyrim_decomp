// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11fff80 BSNavmeshSearch::Function11fff80
// Adapted bodies: none
#include "BSNavmeshSearch_11fff80.h"

bool BSNavmeshSearch::Function11fff80(const NavmeshLocation* a_location) const
{
    return a_location->navmesh == goalNavmesh && a_location->triangle == goalTriangle;
}
