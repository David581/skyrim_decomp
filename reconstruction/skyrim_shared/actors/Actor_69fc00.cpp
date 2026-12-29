// Source exposure: mixed (the pinned image listing; what the included merged header names: run-time type information, community declarations, CrashLogger PDB names, momusdigital/f4_decomp@ac7151ed, momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x69fc00 Actor::Function69fc00
// Adapted bodies: none
#include "Actor_69fc00.h"

// Makes the actor stagger unless it is not loaded, staggers already, is restrained or is a ragdoll. Perks of both sides change
// the strength; the direction for the animation is the side the aggressor stands on, as a part of a turn.
void Actor::Function69fc00(float a_magnitude, Actor* a_aggressor)
{
    if (Get3D2() && currentProcess && !IsStaggered() && actorState1.lifeState != ACTOR_LIFE_STATE::kRestrained && !IsInRagdollState()) {
        float magnitude = a_magnitude;
        if (a_aggressor) {
            HandleEntryPoint(ENTRY_POINT::kModTargetStagger, a_aggressor, this, &magnitude);
        }
        HandleEntryPoint(ENTRY_POINT::kModIncomingStagger, this, a_aggressor, &magnitude);
        if (magnitude > 1.0f) {
            magnitude = 1.0f;
        }
        if (magnitude > 0.0f) {
            SetGraphVariable(FixedStrings::GetSingleton()->staggerMagnitude, magnitude);
            float direction = 0.0f;
            if (a_aggressor) {
                const NiPoint3 offset = a_aggressor->data.location - data.location;
                const float    polarAngle = offset.GetPolarAngle();
                direction = WrapAngle(GetHeading(false) - polarAngle) * kTurnsPerRadian;
            }
            SetGraphVariable(FixedStrings::GetSingleton()->staggerDirection, direction);
            BGSAction* const action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(kActionStaggerStart));
            TESActionData    actionData(ActionInput::kTryAction, this, action, nullptr);
            if (actionData.Process()) {
                actorState2.staggered = 1;
                if (currentProcess) {
                    currentProcess->Function7286f0();
                }
            }
        }
    }
}
