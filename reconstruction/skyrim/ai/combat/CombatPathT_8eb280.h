// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPath, CombatPathRequestWeightedMultiGoal, CombatPathT, CombatPathDestinationLocations: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPathRequestWeightedMultiGoal::unk00, CombatPathT::unk40, CombatPathT::unk58, CombatPath::unk08: GUESS(low); offsets from the image, purposes unknown
// CombatPath::Function8d91d0: GUESS(low); named after the address; which class owns it and its signature are guesses
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class CombatPathRequestWeightedMultiGoal;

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

class CombatPathRequestWeightedMultiGoal
{
public:
    ~CombatPathRequestWeightedMultiGoal();  // callee at 0x8ef750

    std::uint64_t unk00;  // 00
};

template <>
class CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationLocations> : public CombatPath, public CombatPathRequestWeightedMultiGoal
{
public:
    virtual ~CombatPathT();

    std::uint8_t unk40[0x18];  // 40
    BSTArray<void*> unk58;  // 58
};
static_assert(sizeof(CombatPathT<CombatPathRequestWeightedMultiGoal, CombatPathDestinationLocations>) == 0x70, "the size the deleting destructor frees");
