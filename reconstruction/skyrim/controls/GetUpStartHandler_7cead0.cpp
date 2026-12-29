// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; momusdigital/f4_decomp@ac7151ed and the sibling symbol map through merged units; the pinned image listing).
// Code origin: reconstruction from the pinned image listing and community declarations, with the adapted parts named below; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the sine and the cosine of one angle are taken together only under the fast floating-point recipe.
// 0x7cead0 GetUpStartHandler::Handle
// CI hash: 0x7cead0 ?Handle@GetUpStartHandler@@UEAA_NAEAVActor@@AEBVBSFixedStringCI@@@Z
// Adapted bodies: the half turn of the controller, from Actor::Move in the merged skyrim_shared/actors/Actor_689370.cpp; bhkCharacterController::SetPosition and ToHkQuaternion, in the header, from Actor_689370.h beside it (written for this project; NiQuaternion follows CommonLibSSE-NG here, not the GPL declaration of that header); GetGraphVariableInt, in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/I/IAnimationGraphManagerHolder.cpp:16 (MIT)
#include "GetUpStartHandler_7cead0.h"

#include <cmath>

// When an actor starts to get up: stands its character controller upright where the actor is, puts it back into the physics world and notes what the actor does next.
bool GetUpStartHandler::Handle(Actor& a_actor, const BSFixedStringCI&)
{
    FixedStrings* const strings = FixedStrings::GetSingleton();
    // NOTE: original quirk, the kind has no start value and nothing tests whether the graphs gave one.
    std::int32_t        getUpType;
    a_actor.GetGraphVariableInt(strings->iGetUpType, getUpType);

    bhkWorld* const               world = a_actor.parentCell ? a_actor.parentCell->GetbhkWorld() : nullptr;
    bhkCharacterController* const controller = a_actor.GetCharController();
    controller->pitchAngle = 0.0f;
    controller->rollAngle = 0.0f;

    // The rotation takes half of the angle, turned the other way.
    const float        halfAngle = a_actor.data.angle.z * -0.5f;
    const NiQuaternion halfTurn = { std::cos(halfAngle), 0.0f, 0.0f, std::sin(halfAngle) };
    hkQuaternion       rotation;
    ToHkQuaternion(halfTurn, rotation);
    controller->TurnTo(rotation);
    controller->SetPosition(a_actor.data.location);

    controller->calculatePitchTimer = g_value20d1988;
    controller->wantState = getUpType != kGetUpSwimming ? hkpCharacterStateType::kInAir : hkpCharacterStateType::kSwimming;

    // NOTE: original quirk, the controller is asked for again and only this time tested.
    if (IsTaskPoolRequired()) {
        TaskQueueInterface::GetSingleton()->Function668e60(&a_actor, world);
    } else if (bhkCharacterController* const current = a_actor.GetCharController()) {
        current->SetWorld(world);
    }

    switch (getUpType) {
    case kGetUpReanimated:
        a_actor.actorState2.reanimating = true;
        break;
    case kGetUpSwimming:
        a_actor.StopCombat();
        // The rest is the same as for a plain get-up.
    case kGetUpPlain:
        a_actor.actorState1.knockState = KNOCK_STATE_ENUM::kGetUp;
        break;
    }
    return true;
}
