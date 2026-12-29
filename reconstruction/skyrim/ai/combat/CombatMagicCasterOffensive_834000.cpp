// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json (fast floating point: the comparison with zero carries no test for unordered values)
// 0x834000 CombatMagicCasterOffensive::NotifyStopCast
// CI hash: 0x834000 ?NotifyStopCast@CombatMagicCasterOffensive@@UEAAXPEAVCombatController_834000@@@Z
// Adapted bodies: CombatMagicCasterOffensive::NotifyStopCast, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp:523 (CC0-1.0)
#include "CombatMagicCasterOffensive_834000.h"

// Ends a timed cast and starts the wait before the next one.
void CombatMagicCasterOffensive::NotifyStopCast(CombatController_834000* a_controller)
{
    if (castTimer.duration != 0.0f) {
        const CombatActorLock attacker(a_controller->GetAttackerRef());
        if (attacker.actor) {
            const float waitTime = CombatAIFormulas::CalcCastOffensiveConcentrationMagicWaitTime(attacker.actor, magicItem);
            waitTimer.startTime = gFloat324430c;
            waitTimer.duration = waitTime;
        }
        castTimer.duration = 0.0f;
    }
}
