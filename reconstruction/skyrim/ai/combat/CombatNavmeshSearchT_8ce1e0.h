// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411a0000_1_o2.cpp:1233
// CombatPathingGoalPolicySearch: EXE_RTTI
// CombatPathingGoalPolicySearch::Setup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatNavmeshSearchT, CombatNavmeshSearch, CombatPathingSearchPolicyStandard, CombatPathBuilder, CombatPathingRequest: from the shared header CombatNavmeshSearch_89c3c0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141120000_2_o2.cpp:512
// Resembles the last sibling source above, the CombatNavmeshSearchT constructor of the flanking search, which the unit CombatNavmeshSearchT_89c3c0 is adapted from
// CombatPathingGoalPolicySearch::handle, CombatPathingGoalPolicySearch::group, CombatPathingGoalPolicySearch::points, CombatPathingGoalPolicySearch::unk18, CombatPathingGoalPolicySearch::pointCount, CombatPathingGoalPolicySearch::unk24, CombatPathingGoalPolicySearch::position, CombatPathingGoalPolicySearch::unk38, CombatPathingGoalPolicySearch::unk40: GUESS(low); the members follow the merged unit skyrim/ai/combat/CombatPathingGoalPolicySearch.h
#pragma once

#include "CombatNavmeshSearch_89c3c0.h"

class CombatPathingGoalPolicySearch
{
public:
    CombatPathingGoalPolicySearch();   // callee at 0x8ce5c0, declared only
    ~CombatPathingGoalPolicySearch();  // declared only

    void Setup(CombatNavmeshSearch* a_search);  // callee at 0x8c98c0, declared only

    std::uint32_t handle;      // 00
    void* group;               // 08
    float* points;             // 10
    std::uint64_t unk18;       // 18
    std::uint32_t pointCount;  // 20
    std::uint32_t unk24;       // 24
    float position[3];         // 28
    void* unk38;               // 38
    std::uint64_t unk40;       // 40
};
static_assert(sizeof(CombatPathingGoalPolicySearch) == 0x48, "CombatPathingGoalPolicySearch size");
