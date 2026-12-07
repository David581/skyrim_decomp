// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x672610 Actor::GetLocationOrWaterPoint
// CI hash: 0x672610 ?GetLocationOrWaterPoint@Actor@@QEAAPEAUNiPoint3@@XZ
// Cookbook: 0x672610 48
// Adapted bodies: none
#include "Actor_672610.h"

#include <cfloat>

NiPoint3* Actor::GetLocationOrWaterPoint()
{
    if (state.Function6e1530(0x400)) {
        if (GetWaterHeight() != -FLT_MAX && currentProcess) {
            return currentProcess->Function6f6420(this);
        }
    }
    return &location;
}
