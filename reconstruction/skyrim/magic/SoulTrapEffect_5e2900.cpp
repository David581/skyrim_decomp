// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e2900 SoulTrapEffect::ShouldApply
// Adapted bodies: none
#include "SoulTrapEffect_5e2900.h"

// Applies only to a living, not dying, non-essential target with a soul that is not the global actor,
// and only while the caster still resolves.
bool SoulTrapEffect::ShouldApply(const ApplyData5e2900* a_data)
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
    return targetActor && caster && targetActor != g_actor31df300 && !targetActor->IsDead(false) &&
           targetActor->GetLifeState() != ACTOR_LIFE_STATE::kDying && !targetActor->GetEssential(caster.get() != g_actor31df300) &&
           targetActor->GetSoulLevel() != 0;
}
