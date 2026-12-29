// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7aab80 MovementTweenerAgentAnimationDriven::Slot06_7aab80
// CI hash: 0x7aab80 ?Slot06_7aab80@MovementTweenerAgentAnimationDriven@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "MovementTweenerAgentAnimationDriven_7aab80.h"

// Finds the actor the movement state belongs to, keeps its handle and marks the actor as driven by animation.
void MovementTweenerAgentAnimationDriven::Slot06_7aab80()
{
    formID = movementState->GetFormID();
    state = kNoActor;
    TESForm* form = TESForm::LookupByID(formID);
    if (form && form->formType == kActorCharacter) {
        NiPointer<Actor> actor(static_cast<Actor*>(form));
        actorHandle = actor->GetHandle_687400();
        actor->SetFlag46D_6aded0(true);
        state = kActorFound;
    }
}
