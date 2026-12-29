// Source exposure: mixed (CrashLogger PDB names and layout seen, none taken as a name of this unit; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations through BSTDerivedCreator.h; community declarations through the included headers; CombatPathT_8e8d90.h, labelled there).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingRequest, BSTSmartPointer, CombatPathingRequestGeneric, CombatPathingSearchPolicyStandard, NiPoint3: from skyrim/ai/combat/CombatPathT_8e8d90.h, labelled there
// CombatPathingGoalPolicySearchWander: EXE_RTTI; the class name is that of the image's type descriptors
// unk00, unk08, unk10, unk20, unk28: GUESS(low)
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatPathT_8e8d90.h"

// The goal of wandering about during a search. What its members hold is not known.
class CombatPathingGoalPolicySearchWander
{
public:
    // Starts at zero without the two objects; the last member stays unset.
    CombatPathingGoalPolicySearchWander() :
        unk00(0)
    {
    }

    ~CombatPathingGoalPolicySearchWander();  // callee at 0x8ce880

    std::uint32_t         unk00;  // 00
    BSTSmartPointer<void> unk08;  // 08
    NiPoint3              unk10;  // 10
    BSTSmartPointer<void> unk20;  // 20
    std::uint64_t         unk28;  // 28
};
static_assert(offsetof(CombatPathingGoalPolicySearchWander, unk10) == 0x10, "CombatPathingGoalPolicySearchWander::unk10 offset");
static_assert(offsetof(CombatPathingGoalPolicySearchWander, unk20) == 0x20, "CombatPathingGoalPolicySearchWander::unk20 offset");
static_assert(sizeof(CombatPathingGoalPolicySearchWander) == 0x30, "CombatPathingGoalPolicySearchWander size");
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>) == 0x158, "the allocation size the creator requests");
