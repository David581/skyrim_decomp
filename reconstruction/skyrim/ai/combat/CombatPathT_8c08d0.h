// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, CombatPathT, CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard, CombatPathRequestGeneric, CombatPathDestinationLocation: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPath::unk08, CombatPathT::unk38, CombatPathT::unk40, CombatPathT::unk60, CombatPathT::unk68: GUESS(low); offsets from the image, purposes unknown
// CombatPath::Function8d91d0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPointer.h"

class CombatPathingGoalPolicyReturnToCombatArea;

class CombatPathingSearchPolicyStandard;

template <class, class>
class CombatPathRequestGeneric;

class CombatPathDestinationLocation;

template <class, class>
class CombatPathT;

class CombatPath
{
public:
    virtual ~CombatPath();  // callee at 0x8d8c20
    void Function8d91d0();  // callee at 0x8d91d0

    std::uint8_t unk08[0x30];  // 08
};

template <>
class CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation> : public CombatPath
{
public:
    virtual ~CombatPathT();

    BSTSmartPointer<CountedObject> unk38;  // 38
    std::uint8_t unk40[0x20];  // 40
    NiPointer<NiRefObject> unk60;  // 60
    std::uint8_t unk68[0x48];  // 68
};
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea, CombatPathingSearchPolicyStandard>, CombatPathDestinationLocation>) == 0xb0, "the size the deleting destructor frees");
