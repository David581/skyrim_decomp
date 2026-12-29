// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x836e00 CombatMagicCasterBoundItem::CheckStartCast
// CI hash: 0x836e00 ?CheckStartCast@CombatMagicCasterBoundItem@@UEAA_NPEAVCombatController_834000@@@Z
// Adapted bodies: CombatMagicCasterBoundItem::CheckStartCast, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_f4.cpp:303 (CC0-1.0)
#include "CombatMagicCasterBoundItem_836e00.h"

// Starts the cast when the attacker can pay for it, is not under the spell yet and is a valid target of it.
bool CombatMagicCasterBoundItem::CheckStartCast(CombatController_834000* a_controller)
{
    bool start = false;
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    if (CheckCost(a_controller) && !CheckAlreadyCast(attacker.actor, magicItem) &&
        CheckTargetValid(a_controller, attacker.actor, inventoryItem)) {
        start = true;
    }
    return start;
}
