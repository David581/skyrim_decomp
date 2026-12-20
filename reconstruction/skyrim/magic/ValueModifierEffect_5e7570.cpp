// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e7570 ValueModifierEffect::Finish
// Adapted bodies: none
#include "ValueModifierEffect_5e7570.h"

// When the effect asks for it, applies the finishing change with the caster, the target's actor
// (if any) and the magnitude.
void ValueModifierEffect::Finish()
{
    if (ShouldModifyOnFinish()) {
        // The image copies the handle to the stack before the lookup.
        const ActorHandle handle(caster);
        const ActorRefPtr casterRef(handle);
        Actor* const      targetActor = target ? target->GetOwnerActor() : nullptr;
        ModifyOnFinish(casterRef.get(), targetActor, GetMagnitude());
    }
}
