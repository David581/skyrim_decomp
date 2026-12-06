// Source exposure: mixed (community headers; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and one sibling helper cited below
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x75c0a0 PlayerCharacter::CheckClampDamageModifier
// Adapted bodies: TestBit, in the header (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422, CC0-1.0).
#include "PlayerCharacter_75c0a0.h"

// Fallout 4 passes the value's ActorValueInfo by reference here (see the fo4-pdb label in the header); this build passes the
// 32 bit actor value index instead: the code compares it with the health index and uses it to index the list.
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
