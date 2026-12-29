// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ab530 MovementTweenerAgentNodeFollower::Slot06_7ab530
// CI hash: 0x7ab530 ?Slot06_7ab530@MovementTweenerAgentNodeFollower@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "MovementTweenerAgentNodeFollower_7ab530.h"

// Finds the actor the movement state belongs to and keeps its handle.
void MovementTweenerAgentNodeFollower::Slot06_7ab530()
{
    formID = movementState->GetFormID();
    TESForm* form = TESForm::LookupByID(formID);
    if (form && form->formType == kActorCharacter) {
        NiPointer<Actor> actor(static_cast<Actor*>(form));
        actorHandle = actor->GetHandle_687400();
    }
}
