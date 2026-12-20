// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, CombatPathT, CombatPathRequestMultiGoal, CombatPathDestinationLocations: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPath::unk08, CombatPathT::unk38, CombatPathT::unk40, CombatPathT::unk48: GUESS(low); offsets from the image, purposes unknown
// CombatPath::Function8d91d0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTSmartPointer.h"

class CombatPathRequestMultiGoal;

class CombatPathDestinationLocations;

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
class CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationLocations> : public CombatPath
{
public:
    virtual ~CombatPathT();

    BSTSmartPointer<CountedObject> unk38;  // 38
    std::uint8_t unk40[0x8];  // 40
    BSTArray<void*> unk48;  // 48
};
static_assert(sizeof(CombatPathT<CombatPathRequestMultiGoal, CombatPathDestinationLocations>) == 0x60, "the size the deleting destructor frees");
