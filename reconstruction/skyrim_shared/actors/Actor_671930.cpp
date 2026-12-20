// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x671930 Actor::GetBoundMin_1405CE8A0
// Adapted bodies: none
#include "Actor_671930.h"

// Returns the minimum bounding point computed from the actor process's cached bounds, or falls
// back to TESObjectREFR::GetBoundMin when no cached bounds exist.
NiPoint3 Actor::GetBoundMin_1405CE8A0() const
{
    if (currentProcess && currentProcess->Function727200()) {
        const Bounds727200* const bounds = currentProcess->Function727200();
        g_boundMin3242fa8 = bounds->center;
        g_boundMin3242fa8.x -= bounds->extents.x;
        g_boundMin3242fa8.y -= bounds->extents.y;
        g_boundMin3242fa8.z -= bounds->extents.z;
        return g_boundMin3242fa8;
    }
    return TESObjectREFR::GetBoundMin_1402947D0();
}
