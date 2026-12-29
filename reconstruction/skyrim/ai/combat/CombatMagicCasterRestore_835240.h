// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_6_f4.cpp:761
// CombatMagicCasterRestore: EXE_RTTI
// CombatMagicCasterRestore::CheckRestoreTarget, GetActorValuePercentage, CombatAIFormulas, CombatAIFormulas::CalcRestorePercentage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kLifeStateMask, kLifeStateBleedout, kActorValueHealth: GUESS(low); the life state is bits 21 to 24 of the actor state, as in CommonLibSSE-NG, where 8 is the bleedout state and 24 the health value
// g_restoreStopMargin20a2d40: GUESS(low); a constant at 0x20a2d40
// CombatController_834000, CombatMagicCaster_834000 and the types they use: from the shared header CombatBlackboard_834000.h, labelled there
#pragma once

#include "CombatBlackboard_834000.h"

extern const float g_restoreStopMargin20a2d40;

constexpr std::uint32_t kLifeStateMask = 0xFu << 21;
constexpr std::uint32_t kLifeStateBleedout = 8u << 21;
constexpr std::uint32_t kActorValueHealth = 24;

// Matched as Actor::Function679a00 in the merged skyrim_shared/actors/Actor_679a00.cpp.
float GetActorValuePercentage(Actor* a_actor, std::uint32_t a_actorValue);  // callee at 0x679a00, declared only

class CombatAIFormulas
{
public:
    // Matched as Character::Function8f26a0 in the merged skyrim_shared/actors/Character_8f26a0.cpp.
    static float CalcRestorePercentage(Actor* a_attacker, std::uint32_t a_actorValue);  // callee at 0x8f26a0, declared only
};

class CombatMagicCasterRestore : public CombatMagicCaster_834000
{
public:
    static bool CheckRestoreTarget(CombatController_834000* a_controller, Actor* a_target, std::uint32_t a_actorValue, bool a_stop);  // compared: 0x835240
};
