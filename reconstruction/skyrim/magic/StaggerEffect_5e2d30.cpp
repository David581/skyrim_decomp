// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e2d30 StaggerEffect::Start
// Adapted bodies: none
#include "StaggerEffect_5e2d30.h"

// Staggers the actor that owns the target by an amount worked out from the caster and the magnitude.
void StaggerEffect::Start()
{
    Actor* const targetActor = target->GetOwnerActor();
    if (targetActor) {
        // The image copies the handle to the stack before the lookup.
        const ActorHandle handle(caster);
        const ActorRefPtr casterRef(handle);
        targetActor->Function69fc00(Actor::GetStagger(casterRef.get(), targetActor, nullptr, GetMagnitude()), nullptr);
    }
}
