// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x834fe0 CombatMagicCasterRestore::CheckStopCast
// CI hash: 0x834fe0 ?CheckStopCast@CombatMagicCasterRestore@@UEAA_NPEAVCombatController_834000@@@Z
// Adapted bodies: CombatMagicCasterRestore::CheckStopCast, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_6_f4.cpp:247 (CC0-1.0)
#include "CombatMagicCasterRestore_834fe0.h"

// Adds up what the cast restored, then stops it when the wait timer was set again or the target needs no more.
bool CombatMagicCasterRestore::CheckStopCast(CombatController_834000* a_controller)
{
    const float elapsed = gFloat324430c - concentrationCastTimeStamp;
    const float power = inventoryItem->power;
    CheckTotalMagnitude(a_controller, power * elapsed);
    if (elapsed > g_minimumCastTime20a2a58 && !a_controller->blackboard->IsTimerExpired(gKey3254a10)) {
        return true;
    }
    const CombatActorLock target(GetMagicTarget(a_controller));
    return !CheckRestoreTarget(a_controller, target.actor, actorValue, true);
}
