// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x835240 CombatMagicCasterRestore::CheckRestoreTarget
// CI hash: 0x835240 ?CheckRestoreTarget@CombatMagicCasterRestore@@SA_NPEAVCombatController_834000@@PEAVActor@@I_N@Z
// Adapted bodies: CombatMagicCasterRestore::CheckRestoreTarget, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_6_f4.cpp:761 (CC0-1.0)
#include "CombatMagicCasterRestore_835240.h"

// True when the target has less of the value than the attacker wants it to have, or bleeds out and the value is health.
bool CombatMagicCasterRestore::CheckRestoreTarget(CombatController_834000* a_controller, Actor* a_target, std::uint32_t a_actorValue, bool a_stop)
{
    bool result = false;
    if (a_target) {
        if (a_actorValue == kActorValueHealth && (a_target->actorState1 & kLifeStateMask) == kLifeStateBleedout) {
            result = true;
        } else {
            const CombatActorLock attacker(a_controller->GetAttackerRef());
            const float current = GetActorValuePercentage(a_target, a_actorValue);
            float restore = CombatAIFormulas::CalcRestorePercentage(attacker.actor, a_actorValue);
            restore += a_stop ? g_restoreStopMargin20a2d40 : 0.0f;
            result = restore > current;
        }
    }
    return result;
}
