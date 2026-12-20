// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5bc830 ActiveEffect::IsCaster
// 0x5c4fb0 ActiveEffect::Function5c4fb0
// Adapted bodies: none
#include "ActiveEffect_5bc830.h"

// True when the given actor cast this effect.
bool ActiveEffect::IsCaster(Actor* a_actor) const
{
    const ActorHandle    handle(caster);
    const ActorHandlePtr casterActor(handle);
    return casterActor.get() == a_actor;
}

// Passes the caster to the actor that owns the effect's target.
void ActiveEffect::Function5c4fb0()
{
    const ActorHandle    handle(caster);
    const ActorHandlePtr casterActor(handle);
    target->GetOwnerActor()->Function6d8b50(casterActor.get());
}
