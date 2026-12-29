// Source exposure: mixed (adapted from the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; offsets, slots and constants are those of this build
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_5_f4.cpp:523
// CombatMagicCasterOffensive: EXE_RTTI
// CombatMagicCasterOffensive::NotifyStopCast: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatAIFormulas, CombatAIFormulas::CalcCastOffensiveConcentrationMagicWaitTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatMagicCasterOffensive::castTimer, CombatMagicCasterOffensive::waitTimer: GUESS(low); the names of the merged unit CombatMagicCasterOffensive_8340d0.h
// CombatController_834000, CombatMagicCaster_834000 and the types they use: from the shared header CombatBlackboard_834000.h, labelled there
#pragma once

#include "CombatBlackboard_834000.h"

class CombatAIFormulas
{
public:
    // Matched as a free function in the merged skyrim_shared/actors/Character_8f2630.cpp.
    static float CalcCastOffensiveConcentrationMagicWaitTime(Actor* a_attacker, MagicItem* a_item);  // callee at 0x8f2630, declared only
};

class CombatMagicCasterOffensive : public CombatMagicCaster_834000
{
public:
    void NotifyStopCast(CombatController_834000* a_controller) override;  // 0C, compared: 0x834000

    AITimer castTimer;  // 20
    AITimer waitTimer;  // 28
};
static_assert(offsetof(CombatMagicCasterOffensive, castTimer) == 0x20, "CombatMagicCasterOffensive::castTimer offset");
static_assert(sizeof(CombatMagicCasterOffensive) == 0x30, "CombatMagicCasterOffensive size");
