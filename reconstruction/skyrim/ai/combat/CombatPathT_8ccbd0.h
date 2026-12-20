// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part8ce880, Part8ce880::unk00: GUESS(low) STANDIN
// CombatPath, CombatPathT, CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard, CombatPathRequestGeneric, CombatPathDestinationNone: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPath::unk08, CombatPathT::unk38, CombatPathT::unk40, CombatPathT::unk48: GUESS(low); offsets from the image, purposes unknown
// CombatPath::Function8d91d0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

class CombatPathingGoalPolicySearchWander;

class CombatPathingSearchPolicyStandard;

template <class, class>
class CombatPathRequestGeneric;

class CombatPathDestinationNone;

template <class, class>
class CombatPathT;

// A member destroyed out of line; only its first word is declared.
class Part8ce880
{
public:
    ~Part8ce880();  // callee at 0x8ce880

    std::uint64_t unk00;  // 00
};

class CombatPath
{
public:
    virtual ~CombatPath();  // callee at 0x8d8c20
    void Function8d91d0();  // callee at 0x8d91d0

    std::uint8_t unk08[0x30];  // 08
};

template <>
class CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone> : public CombatPath
{
public:
    virtual ~CombatPathT();

    BSTSmartPointer<CountedObject> unk38;  // 38
    Part8ce880 unk40;  // 40
    std::uint8_t unk48[0x40];  // 48
};
static_assert(sizeof(CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander, CombatPathingSearchPolicyStandard>, CombatPathDestinationNone>) == 0x88, "the size the deleting destructor frees");
