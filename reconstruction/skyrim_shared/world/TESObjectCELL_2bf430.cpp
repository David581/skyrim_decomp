// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bf430 TESObjectCELL::SetWaterType
// Adapted bodies: none
#include "TESObjectCELL_2bf430.h"

void TESObjectCELL::SetWaterType(TESWaterForm* a_water)
{
    TESWaterForm* baseWater = defaultWater;
    if ((cellFlags & 1) == 0 && worldSpace) {
        baseWater = worldSpace->GetWaterType();
    }
    extraList.SetCellWaterType(a_water == baseWater ? nullptr : a_water);
}
