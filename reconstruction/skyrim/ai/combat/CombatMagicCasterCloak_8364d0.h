// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_7_f4.cpp:404
// CombatMagicCasterCloak: EXE_RTTI
// CombatMagicCasterCloak::CheckStartCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatUtilities, CombatUtilities::CalculateDesiredAttackRange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Effect::GetMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_cloakRangeScale20a87b0, g_cloakRangeBase20a2e48, g_cloakMinimumDuration20a2a88: GUESS(low); constants at the addresses in their names
// CombatController_834000, CombatMagicCaster_834000 and the types they use: from the shared header CombatBlackboard_834000.h, labelled there
#pragma once

#include "CombatBlackboard_834000.h"

class Effect
{
public:
    float GetMagnitude() const;  // callee at 0x1488a0, declared only
};

extern const float g_cloakRangeScale20a87b0;
extern const float g_cloakRangeBase20a2e48;
extern const float g_cloakMinimumDuration20a2a88;

class CombatUtilities
{
public:
    static float CalculateDesiredAttackRange(Actor* a_target, Actor* a_attacker);  // callee at 0x86b5d0, declared only
};

class CombatMagicCasterCloak : public CombatMagicCaster_834000
{
public:
    bool CheckStartCast(CombatController_834000* a_controller) override;  // 06, compared: 0x8364d0
};
