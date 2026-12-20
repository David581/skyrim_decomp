// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x67f390 Actor::GetCurrentPackageCoordinate
#include "Actor_67f390.h"

NiPoint3* Actor::GetCurrentPackageCoordinate(NiPoint3* a_out)
{
    if (currentProcess) {
        currentProcess->GetPackageCoordinateHelper(a_out, this);
        return a_out;
    }
    a_out->x = g_defaultPackageCoordinate.x;
    a_out->y = g_defaultPackageCoordinate.y;
    a_out->z = g_defaultPackageCoordinate.z;
    return a_out;
}
