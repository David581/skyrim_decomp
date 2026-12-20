// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e2a10 SoulTrapEffect::Update
// Adapted bodies: none
#include "SoulTrapEffect_5e2a10.h"

// The effect is dispelled once the actor that owns the target or the caster is gone or dead.
void SoulTrapEffect::Update(float)
{
    Actor* const      targetActor = target ? target->GetOwnerActor() : nullptr;
    const ActorHandle handle(caster);
    const ActorRefPtr casterRef(handle);
    if (!targetActor || targetActor->IsDead(false) || !casterRef || casterRef->IsDead(false)) {
        Dispel(false);
    }
}
