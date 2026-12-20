// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x525740 BGSWaterCollisionManager::BGSWaterUpdateI::ClearTrackedRefs
// Adapted bodies: none
#include "BGSWaterUpdateI_525740.h"

// The lowest float, the water height a reference out of any water gets.
constexpr float kNoWaterHeight = -3.402823466e+38F;

// Takes every tracked reference out of the water: no water type and the lowest water height.
void BGSWaterCollisionManager::BGSWaterUpdateI::ClearTrackedRefs()
{
    for (std::uint32_t i = 0; i < trackedBodies.size(); ++i) {
        TrackedBody* const body = trackedBodies[i];
        ObjectRefHandlePtr refr(body->handle);
        TESObjectREFR* const ref = refr.get();
        if (ref && ref->loadedData) {
            ref->loadedData->relevantWaterHeight = kNoWaterHeight;
            ref->loadedData->currentWaterType = nullptr;
        }
    }
}
