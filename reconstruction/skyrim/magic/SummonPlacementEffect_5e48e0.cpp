// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5e48e0 SummonPlacementEffect::Init
// Adapted bodies: none
#include "SummonPlacementEffect_5e48e0.h"

bool SummonPlacementEffect::Init()
{
    if (source) {
        value = source->Slot02();
        flag = !source->Slot08();
    }
    if (placedItem) {
        entries.Insert25d220(placedItem);
        Finish5e3ee0();
        return true;
    }
    return false;
}
