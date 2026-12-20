// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14ebf00 Function14ebf00
// Adapted bodies: none
#include "FreeFunction_14ebf00.h"

// Updates the interior flag, selected shadow distance and its square.
void Function14ebf00(char a_interior)
{
    g_shadowDistanceInteriorFlag = static_cast<std::uint8_t>(a_interior);
    if (a_interior) {
        g_shadowDistance = g_shadowDistanceExterior;
    } else {
        g_shadowDistance = g_shadowDistanceInterior;
    }
    g_shadowDistanceSquared = g_shadowDistance * g_shadowDistance;
}
