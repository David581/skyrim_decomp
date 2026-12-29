// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x834e70 CombatMagicCasterRestore::CheckStartCast
// CI hash: 0x834e70 ?CheckStartCast@CombatMagicCasterRestore@@UEAA_NPEAVCombatController_834000@@@Z
// Adapted bodies: CombatMagicCasterRestore::CheckStartCast, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_6_o2.cpp:221 (CC0-1.0)
#include "CombatMagicCasterRestore_834e70.h"

// Starts the cast when the wait since the last one is over, it can be paid, is not at work yet and its target needs it.
bool CombatMagicCasterRestore::CheckStartCast(CombatController_834000* a_controller)
{
    if (a_controller->blackboard->IsTimerExpired(gKey3254a10) && CheckCost(a_controller) &&
        !CheckAlreadyCast(a_controller) && CheckTargetValid(a_controller)) {
        const CombatActorLock target(GetMagicTarget(a_controller));
        return CheckRestoreTarget(a_controller, target.actor, actorValue, false);
    }
    return false;
}
