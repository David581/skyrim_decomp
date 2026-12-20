// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part891cd0, Part891cd0::unk00: GUESS(low) STANDIN
// CombatPathingRequest, CombatPathingRequestGeneric, CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPathingRequest::unk08, CombatPathingRequestGeneric::unk118, CombatPathingRequestGeneric::unk120, CombatPathingRequestGeneric::unk138, CombatPathingRequestGeneric::unk140: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class CombatPathingGoalPolicyFindAttackLocation;

class CombatPathingSearchPolicyStandard;

template <class, class>
class CombatPathingRequestGeneric;

// A member destroyed out of line; only its first word is declared.
class Part891cd0
{
public:
    ~Part891cd0();  // callee at 0x891cd0

    std::uint64_t unk00;  // 00
};

class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();  // callee at 0x8e4de0

    std::uint8_t unk08[0x110];  // 08
};

template <>
class CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard> : public CombatPathingRequest
{
public:
    CombatPathingRequestGeneric();
    virtual ~CombatPathingRequestGeneric() = default;

    NiPointer<NiRefObject> unk118;  // 118
    std::uint8_t unk120[0x18];  // 120
    Part891cd0 unk138;  // 138
    std::uint8_t unk140[0x30];  // 140
};
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard>) == 0x170, "the size the deleting destructor frees");
