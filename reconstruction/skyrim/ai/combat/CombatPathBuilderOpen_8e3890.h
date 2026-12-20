// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part4f3660, Part4f3660::unk00, Part11b6ab0, Part11b6ab0::unk00: GUESS(low) STANDIN
// CombatPathBuilder, CombatPathBuilderOpen: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CombatPathBuilderOpen::unk08, CombatPathBuilderOpen::unk50, CombatPathBuilderOpen::unk58, CombatPathBuilderOpen::unk60, CombatPathBuilderOpen::unk88, CombatPathBuilderOpen::unk90, CombatPathBuilderOpen::unkC0, CombatPathBuilderOpen::unkC8: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"

// A member destroyed out of line; only its first word is declared.
class Part4f3660
{
public:
    ~Part4f3660();  // callee at 0x4f3660

    std::uint64_t unk00;  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part11b6ab0
{
public:
    ~Part11b6ab0();  // callee at 0x11b6ab0

    std::uint64_t unk00;  // 00
};

class CombatPathBuilder
{
public:
    virtual ~CombatPathBuilder();  // callee at 0x8decc0
};

class CombatPathBuilderOpen : public CombatPathBuilder
{
public:
    CombatPathBuilderOpen();
    virtual ~CombatPathBuilderOpen() = default;

    std::uint8_t unk08[0x48];  // 08
    BSTSmartPointer<CountedObject> unk50;  // 50
    Part11b6ab0 unk58;  // 58
    std::uint8_t unk60[0x28];  // 60
    Part11b6ab0 unk88;  // 88
    std::uint8_t unk90[0x30];  // 90
    Part4f3660 unkC0;  // C0
    std::uint8_t unkC8[0x10];  // C8
};
static_assert(sizeof(CombatPathBuilderOpen) == 0xd8, "the size the deleting destructor frees");
