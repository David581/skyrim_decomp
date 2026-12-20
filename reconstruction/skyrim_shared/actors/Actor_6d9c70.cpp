// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d9c70 Actor::Function6d9c70
// Adapted bodies: none
#include "Actor_6d9c70.h"

// Evaluates entry point 0x4E on the target actor and, when the resulting multiplier is positive
// and the magic item has a cost actor value, restores that actor value scaled by the target's soul value.
void Actor::Function6d9c70(Actor* targetRef, void* arg3, MagicItem* magicItem, std::int32_t castingSource)
{
    if (!targetRef) {
        return;
    }

    float mult = 0.0f;
    HandleEntryPoint38cff0(0x4E, this, targetRef, arg3, &mult);
    const std::int32_t av = magicItem->GetCostActorValue(castingSource);
    if (mult > 0.0f && av != -1) {
        RestoreActorValue(
            ACTOR_VALUE_MODIFIER::kDamage,
            static_cast<ActorValue>(av),
            static_cast<float>(TESSoulGem::GetSoulLevelValue(
                MagicFormulas::GetActorSoulLevel(targetRef->Function6797a0(), targetRef->OwnerIsNPC()))) *
                mult);
    }
}
