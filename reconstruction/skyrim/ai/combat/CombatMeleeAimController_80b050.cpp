// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80b050 CombatMeleeAimController::Update
// CI hash: 0x80b050 ?Update@CombatMeleeAimController@@UEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Fast floating point: the squared distance is compared in the fast floating-point form (cookbook rule 48)
// Adapted bodies: CombatMeleeAimController::Update from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_1_f2.cpp:145
#include "CombatMeleeAimController_80b050.h"

// Follows the target as the base class does, and gives the aim the highest priority while the target is in reach.
void CombatMeleeAimController::Update()
{
    CombatTrackTargetAimController::Update();
    if (flags & kAiming) {
        const CombatActorLock attackerLock(GetAttackerRef());
        const CombatActorLock targetLock(GetTargetRef());
        const float           reach = reinterpret_cast<CombatController_80b050*>(combatController)->inventory->reach + minDistance;
        if (CombatUtilities::CalculateDistanceSquared(attackerLock.actor, targetLock.actor) < reach * reach) {
            currentPriority = PRIORITY::kHighest;
        } else {
            currentPriority = priority;
        }
    }
    updateTimer.Start(currentPriority == PRIORITY::kHighest && GetTargetHandle().handle == g_playerHandle.handle ?
                          fCombatAimMeleeHighPriorityUpdateTime.GetFloatValue() :
                          fCombatAimMeleeUpdateTime.GetFloatValue());
}
