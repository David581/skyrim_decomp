// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141230000_d_f2.cpp:140
// g_chanceMin20a1738, g_chanceMax20a1750, g_blockingSwingMult20a1918, g_blockingMultMin20a18e8, g_blockingMultMax20a1900, g_lastAttackBonus20a17e0, g_lastAttackBonusTime20a17f8: GUESS(low); the setting values at the addresses in their names
// GetMeleeAttackState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsBlocking: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// CombatAIFormulas, CombatUtilities, Actor, AITimeStamp, Min, Max: from the shared header CombatAIFormulas.h, labelled there
#pragma once

#include "CombatAIFormulas.h"

extern float g_chanceMin20a1738;
extern float g_chanceMax20a1750;
extern float g_blockingSwingMult20a1918;
extern float g_blockingMultMin20a18e8;
extern float g_blockingMultMax20a1900;
extern float g_lastAttackBonus20a17e0;
extern float g_lastAttackBonusTime20a17f8;

inline bool IsBlocking(const Actor* a_actor)
{
    return ((a_actor->actorState2 >> 8) & 1) != 0;
}

inline std::uint32_t GetMeleeAttackState(const Actor* a_actor)
{
    return a_actor->actorState1 >> 28;
}
