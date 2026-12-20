// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e4950 SummonPlacementEffect::Update
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "SummonPlacementEffect_5e4950.h"

// Once Function5e4ee0 reports ready, ages the effect and advances its animation graph. The effect stays alive
// while it has a controller and its lifetime plus a grace period has not passed.
bool SummonPlacementEffect::Update(float a_arg1)
{
    bool result = true;
    if (Function5e4ee0()) {
        age += a_arg1;
        // The target stays locked while the graph updates; nothing here reads it.
        const RefPtr17ebe0 ref(target);
        BSAnimationUpdateData data;
        data.deltaTime = a_arg1;
        data.unkFunctionPtr = nullptr;
        data.refr = nullptr;
        data.optionalEyePosition = nullptr;
        data.updateFunctor = nullptr;
        data.flags = 0;
        data.unk2A = false;
        data.unk2B = true;
        data.unk2C = true;
        data.unk2D = false;
        data.unk2E = true;
        UpdateAnimationGraphManager(data);
        if (!controller || !(lifetime + kLifetimeGrace >= age)) {
            result = false;
        }
    }
    return result;
}
