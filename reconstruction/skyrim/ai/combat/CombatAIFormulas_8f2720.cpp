// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json (fast floating point)
// 0x8f2720 CombatAIFormulas::CalcMeleeAttackChance
// CI hash: 0x8f2720 ?CalcMeleeAttackChance@CombatAIFormulas@@SAMPEBVActor@@0@Z
// Adapted bodies: CombatAIFormulas::CalcMeleeAttackChance, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141230000_d_f2.cpp:140 (CC0-1.0)
#include "CombatAIFormulas_8f2720.h"

// The chance of a melee attack from the actor's boldness, what the target does and the time since the last attack.
float CombatAIFormulas::CalcMeleeAttackChance(const Actor* a_actor, const Actor* a_target)
{
    float chance = Interpolate(CalcOffensiveMult(a_actor), g_chanceMin20a1738, g_chanceMax20a1750);
    if (CombatUtilities::IsTargetIncapacitated(a_target)) {
        const TESCombatStyle* const style = a_actor->GetCombatStyle();
        chance *= Max(style->unk4C, style->unk48);
    } else if (IsBlocking(a_actor)) {
        const std::uint32_t state = GetMeleeAttackState(a_target);
        if (state - 1 <= 1) {
            chance *= g_blockingSwingMult20a1918;
        } else if (!CombatUtilities::Function868e80(a_target)) {
            chance *= Interpolate(CalcDefensiveMult(a_actor), g_blockingMultMax20a1900, g_blockingMultMin20a18e8);
        }
    }
    if (a_actor->combatController) {
        const float bonusTime = g_lastAttackBonusTime20a17f8;
        chance *= MapRangeClamped(Min(a_actor->combatController->state->lastAttackTimeStamp.GetAge(), bonusTime), 0.0f, bonusTime, 1.0f, g_lastAttackBonus20a17e0);
    }
    return chance;
}
