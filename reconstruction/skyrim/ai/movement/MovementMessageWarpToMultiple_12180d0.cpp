// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12180d0 MovementMessageWarpToMultiple::AddWarpTarget
// Adapted bodies: none
#include "MovementMessageWarpToMultiple_12180d0.h"

void MovementMessageWarpToMultiple::AddWarpTarget(const BSPathingLocation& location, const NiPoint3& angle)
{
    warpTargets.AddConstructed(location, angle);
}
