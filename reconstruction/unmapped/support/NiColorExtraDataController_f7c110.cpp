// Source exposure: mixed (CrashLogger PDB names, community headers through the included files, the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing; the statements follow the merged NiFloatExtraDataController_f691a0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf7c110 NiColorExtraDataController::Update
// CI hash: 0xf7c110 ?Update@NiColorExtraDataController@@UEAAXAEBUNiUpdateData@@@Z
// Adapted bodies: none
#include "NiColorExtraDataController_f7c110.h"

// Evaluates the color interpolator when active or forced and writes the resulting RGBA color to the extra data.
void NiColorExtraDataController::Update(const NiUpdateData& a_data)
{
    if (ShouldSkipUpdate(a_data)) {
        if (!interpolator || !interpolator->AlwaysUpdate()) {
            return;
        }
    }

    if (interpolator) {
        NiColorA value = { 0.0f, 0.0f, 0.0f, 0.0f };
        if (interpolator->Update(scaledTime, target, value)) {
            if (extraData) {
                extraData->SetValue(value);
            }
        }
    }
}
