// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5e5080 SummonPlacementEffect::Function5e5080
// Adapted bodies: none
#include "SummonPlacementEffect_5e5080.h"

bool SummonPlacementEffect::Function5e5080(GraphManager5e5080* const& a_manager)
{
    if (a_manager) {
        a_manager->source68.Add(this);
        return true;
    }
    return false;
}
