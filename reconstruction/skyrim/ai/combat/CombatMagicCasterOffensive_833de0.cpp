// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x833de0 CombatMagicCasterOffensive::CalcMagicHoldTime
// CI hash: 0x833de0 ?CalcMagicHoldTime@CombatMagicCasterOffensive@@UEAAMPEAVCombatController@@@Z
// Adapted bodies: CombatMagicCasterOffensive::CalcMagicHoldTime from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp:219
#include "CombatMagicCasterOffensive_833de0.h"

// Asks the combat formulas how long the attacker holds an offensive spell against the caster's target.
float CombatMagicCasterOffensive::CalcMagicHoldTime(CombatController* a_controller)
{
    const CombatActorLock attacker(a_controller->GetAttackerRef());
    const CombatActorLock target(GetCastTarget(a_controller));
    return CombatAIFormulas::CalcCastOffensiveImmediateMagicHoldTime(attacker.actor, target.actor);
}
