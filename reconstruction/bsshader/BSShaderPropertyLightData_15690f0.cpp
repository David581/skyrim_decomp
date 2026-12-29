// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; the sources named in the included bscore/BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing; the array steps come from the included merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15690f0 BSShaderPropertyLightData::AddLight
// CI hash: 0x15690f0 ?AddLight@BSShaderPropertyLightData@@QEAAXPEAVBSLight@@@Z
// Adapted bodies: none.
#include "BSShaderPropertyLightData_15690f0.h"

// Without a fence a light that is not in the list goes to its end. With a fence the light goes to the place of the fence,
// taken from its old place when the list already has it, and the fence moves up by one.
void BSShaderPropertyLightData::AddLight(BSLight* a_light)
{
    if (lightListFence != BSTArrayBase::kNoIndex) {
        const std::uint32_t index = lights.FindLight(a_light);
        if (index != BSTArrayBase::kNoIndex) {
            BSLight* const moved = lights[index];
            lights.RemoveItems(index, 1);
            lights.InsertAt(lightListFence, moved);
        } else {
            lights.Insert(lightListFence, a_light);
            lightListChanged = true;
        }
        ++lightListFence;
    } else if (lights.FindLight(a_light) == BSTArrayBase::kNoIndex) {
        lights.AddLast(a_light);
        lightListChanged = true;
    }
}
