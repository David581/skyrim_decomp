// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x671a10 Actor::GetBoundMax_1405CE980
// Adapted bodies: none
#include "Actor_671a10.h"

// Returns the maximum bounding point computed from the actor process's cached bounds, or falls
// back to TESObjectREFR::GetBoundMax when no cached bounds exist.
NiPoint3 Actor::GetBoundMax_1405CE980() const
{
    if (currentProcess && currentProcess->Function727200()) {
        const Bounds727200* const bounds = currentProcess->Function727200();
        g_boundMax3242fb8 = bounds->center;
        g_boundMax3242fb8.x += bounds->extents.x;
        g_boundMax3242fb8.y += bounds->extents.y;
        g_boundMax3242fb8.z += bounds->extents.z;
        return g_boundMax3242fb8;
    }
    return TESObjectREFR::GetBoundMax_1402948D0();
}
