// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141120000_2_o2.cpp:510
// CombatPathingGoalPolicyFlankDistant: EXE_RTTI
// CombatPathingGoalPolicyFlankDistant::Setup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathingGoalPolicyFlankDistant::unk18: GUESS(low)
// CombatNavmeshSearchT, CombatNavmeshSearch, CombatPathingSearchPolicyStandard, CombatPathBuilder, CombatPathingRequest: from the shared header CombatNavmeshSearch_89c3c0.h, labelled there
#pragma once

#include "CombatNavmeshSearch_89c3c0.h"

class CombatPathingGoalPolicyFlankDistant
{
public:
    CombatPathingGoalPolicyFlankDistant() : unk00(), unk0C() {}

    void Setup(CombatNavmeshSearch* a_search)
    {
        unk00 = a_search->request->unk10;
        unk0C = a_search->request->unk58;
        a_search->builder->solution->unkA9 = true;
    }

    PathPoint     unk00;  // 00
    PathPoint     unk0C;  // 0C
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(CombatPathingGoalPolicyFlankDistant) == 0x20, "CombatPathingGoalPolicyFlankDistant size");
