// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c6070 DisguiseEffect::ShouldApply
// Adapted bodies: none
#include "DisguiseEffect_5c6070.h"

// Applies only when the caster still resolves and is the global actor, and the target is an NPC
// that is not dead.
bool DisguiseEffect::ShouldApply(const ApplyData5c6070* a_data)
{
    Actor* const  targetActor = a_data->target ? a_data->target->GetOwnerActor() : nullptr;
    std::uint32_t value;
    if (a_data->caster) {
        std::uint32_t created;
        value = *CreateHandle687400(a_data->caster, &created);
    } else {
        value = g_invalidHandle219e55c;
    }
    const ActorHandle handle{ value };
    const ActorRefPtr caster(handle);
    return caster && targetActor && caster.get() == g_actor31df300 && targetActor->OwnerIsNPC() && !targetActor->IsDead(false);
}
