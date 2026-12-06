// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, with names from community declarations and the CrashLogger PDB as labelled
// 0x6c6710 PlayerCharacter::ChangeValue6c6710
// Adapted bodies: none
#include "PlayerCharacter_6c6710.h"

void PlayerCharacter::ChangeValue6c6710(ActorValue valueId, float before, float change)
{
    avStorage.ChangeValue6e3120(valueId, before, change);
    UpdateCachedValueData();
    if (!IsFlagBitSet(gBGSSaveLoadGame->unk340, 1)) {
        UpdateMovementSpeed();
    }
    if (this == g_actor31df300 && change > 0.0f) {
        const float carryWeight = g_player3230778->GetActorValue(ActorValue::kCarryWeight);
        const bool wasOverweight = before > carryWeight;
        if (!wasOverweight && before + change > carryWeight) {
            g_player3230778->UpdateEncumbrance74ce20(true);
        }
    }
}
