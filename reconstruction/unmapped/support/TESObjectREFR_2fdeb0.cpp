// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the loop over the worn objects follows the merged unit skyrim_shared/actors/PlayerCharacter_2fd480
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fdeb0 TESObjectREFR::UpdateAnimation2fdeb0
// CI hash: 0x2fdeb0 ?UpdateAnimation2fdeb0@TESObjectREFR@@QEAAXM@Z
// Adapted bodies: none
#include "TESObjectREFR_2fdeb0.h"

// Advances the reference's animation and the animations of the objects it wears.
void TESObjectREFR::UpdateAnimation2fdeb0(float a_delta)
{
    AutoMemContext        context(0x3A);
    BSAnimationUpdateData data(a_delta);
    data.unk2A = QueryUpdateFlag();
    ModifyAnimationUpdateData(data);
    UpdateAnimationGraphManager(data);

    data.updateFunctor = nullptr;
    data.unkFunctionPtr = nullptr;

    const BSTSmartPointer<BipedAnim>& biped = GetBiped2();
    if (biped.pointee) {
        UpdateAnimationBIPObjectVisitor visitor(&data);
        BipedAnim*                      worn = biped.pointee;
        bool                            keepGoing = true;
        for (std::uint32_t i = 0; i < BipedAnim::kObjectCount && keepGoing; ++i) {
            keepGoing = visitor(&worn->objects[i]);
        }
    }
}
