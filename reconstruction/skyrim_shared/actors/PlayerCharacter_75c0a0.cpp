// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x75c0a0 PlayerCharacter::CheckClampDamageModifier
// Adapted bodies: none
#include "PlayerCharacter_75c0a0.h"

float PlayerCharacter::CheckClampDamageModifier(ActorValue stat, float amount)
{
    const float noChange = 0.0f;
    // god mode: a hit that would leave no health is dropped
    if (g_godMode3244c87 && stat == ActorValue::kHealth && amount < 0.0f) {
        const float healthAfter = valueOwner.GetActorValue(stat) + amount;
        if (healthAfter <= noChange) {
            amount = noChange;
        }
    }
    // immortal mode: flagged values only ever rise
    const ActorValueInfo* info = g_actorValueList219dec8->actorValues[static_cast<std::int32_t>(stat)];
    if (g_immortalMode3244c86 && TestBit(info->flags, ActorValueInfo::kNoDamageBelowZeroBit) && amount <= noChange) {
        amount = noChange;
    }
    return Actor::CheckClampDamageModifier(stat, amount);
}
