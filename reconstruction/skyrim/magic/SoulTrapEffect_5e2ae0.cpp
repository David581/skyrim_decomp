// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e2ae0 SoulTrapEffect::Finish
// Adapted bodies: none
#include "SoulTrapEffect_5e2ae0.h"

// When the effect ends, the caster acts on the actor that owns the target, if both are there.
void SoulTrapEffect::Finish()
{
    Actor* const targetActor = target ? target->GetOwnerActor() : nullptr;
    // The image copies the handle to the stack before the lookup.
    const ActorHandle handle(caster);
    const ActorRefPtr casterRef(handle);
    if (casterRef && targetActor) {
        casterRef->Function6d95d0(targetActor);
    }
}
