// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f56e0 TESObjectREFR::Function2f56e0
// Adapted bodies: none
#include "TESObjectREFR_2f56e0.h"

#include <cfloat>

// Hands a loaded water reference's 3D to the water system once, then marks the loaded data.
void TESObjectREFR::Function2f56e0()
{
    if (!IsWater() || !Get3D2()) {
        return;
    }
    if (loadedData && FlagBitOf(loadedData->flags, kWaterAddedBit)) {
        return;
    }
    TESObjectACTI* activator = static_cast<TESObjectACTI*>(data.objectReference);
    const bool procedural = IsProceduralWaterRef();
    TESWaterSystem* waterSystem = g_waterSystem21a05e8;
    waterSystem->Function52af60(Get3D2(), activator->GetWaterType(), FLT_MAX, nullptr,
        FlagBitOf(activator->flags, TESObjectACTI::kNoDisplacementBit), procedural);
    if (loadedData) {
        loadedData->flags |= 1 << kWaterAddedBit;
    }
}
