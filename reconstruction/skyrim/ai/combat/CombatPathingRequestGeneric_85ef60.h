// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest, CombatPathingRequestGeneric, CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPathingRequest::unk08, CombatPathingRequestGeneric::unk118, CombatPathingRequestGeneric::unk138, CombatPathingRequestGeneric::unk140: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class CombatPathingGoalPolicyFindTargetLocation;

class CombatPathingSearchPolicyStandard;

template <class, class>
class CombatPathingRequestGeneric;

class CombatPathingRequest
{
public:
    virtual ~CombatPathingRequest();  // callee at 0x8e4de0

    std::uint8_t unk08[0x110];  // 08
};

template <>
class CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard> : public CombatPathingRequest
{
public:
    CombatPathingRequestGeneric();
    virtual ~CombatPathingRequestGeneric() = default;

    std::uint8_t unk118[0x20];  // 118
    NiPointer<NiRefObject> unk138;  // 138
    std::uint8_t unk140[0x18];  // 140
};
static_assert(sizeof(CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation, CombatPathingSearchPolicyStandard>) == 0x158, "the size the deleting destructor frees");
