// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8364d0 CombatMagicCasterCloak::CheckStartCast
// CI hash: 0x8364d0 ?CheckStartCast@CombatMagicCasterCloak@@UEAA_NPEAVCombatController_834000@@@Z
// Adapted bodies: CombatMagicCasterCloak::CheckStartCast, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_7_f4.cpp:404 (CC0-1.0)
#include "CombatMagicCasterCloak_8364d0.h"

// Starts the cloak when it reaches further than the inventory's least effective distance, or further than the range the attacker wants to fight at.
bool CombatMagicCasterCloak::CheckStartCast(CombatController_834000* a_controller)
{
    bool result = false;
    if (CheckCost(a_controller) && !CheckAlreadyCast(a_controller)) {
        const Effect* const effect = inventoryItem->effect;
        const float scale = g_cloakRangeScale20a87b0;
        const float range = effect->GetMagnitude() * scale + g_cloakRangeBase20a2e48;
        if (!(a_controller->inventory->minimumEffectiveDistance >= range)) {
            result = true;
        } else if (inventoryItem->tacticalDuration >= g_cloakMinimumDuration20a2a88) {
            const CombatActorLock attacker(a_controller->GetAttackerRef());
            const CombatActorLock target(a_controller->GetTargetRef());
            if (range > CombatUtilities::CalculateDesiredAttackRange(target.actor, attacker.actor)) {
                result = true;
            }
        }
    }
    return result;
}
