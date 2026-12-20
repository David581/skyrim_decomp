// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part891cd0, Part891cd0::unk00: GUESS(low) STANDIN
// CombatNavmeshSearch, CombatNavmeshSearchT, CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatNavmeshSearch::unk08, CombatNavmeshSearchT::unk1E8, CombatNavmeshSearchT::unk1F0, CombatNavmeshSearchT::unk208, CombatNavmeshSearchT::unk210: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class CombatPathingGoalPolicyFindAttackLocation;

class CombatPathingSearchPolicyStandard;

template <class, class>
class CombatNavmeshSearchT;

// A member destroyed out of line; only its first word is declared.
class Part891cd0
{
public:
    ~Part891cd0();  // callee at 0x891cd0

    std::uint64_t unk00;  // 00
};

class CombatNavmeshSearch
{
public:
    virtual ~CombatNavmeshSearch();  // callee at 0x860940

    std::uint8_t unk08[0x1e0];  // 08
};

template <>
class CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard> : public CombatNavmeshSearch
{
public:
    CombatNavmeshSearchT();
    virtual ~CombatNavmeshSearchT() = default;

    NiPointer<NiRefObject> unk1E8;  // 1E8
    std::uint8_t unk1F0[0x18];  // 1F0
    Part891cd0 unk208;  // 208
    std::uint8_t unk210[0x38];  // 210
};
static_assert(sizeof(CombatNavmeshSearchT<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>) == 0x248, "the size the deleting destructor frees");
