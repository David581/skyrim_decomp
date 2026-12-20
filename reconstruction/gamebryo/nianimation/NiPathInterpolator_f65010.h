// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiKeyBasedInterpolator, NiPathInterpolator: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// NiPathInterpolator::unk18, NiPathInterpolator::unk28, NiPathInterpolator::unk30, NiPathInterpolator::unk38, NiPathInterpolator::unk40, NiKeyBasedInterpolator::unk08, Objecteaca30::Functioneaca30: GUESS(low); offsets from the image, purposes unknown
// Objecteaca30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class Objecteaca30
{
public:
    void Functioneaca30();  // callee at 0xeaca30
};

class NiKeyBasedInterpolator
{
public:
    virtual ~NiKeyBasedInterpolator();  // callee at 0xf6e600

    std::uint8_t unk08[0x10];  // 08
};

class NiPathInterpolator : public NiKeyBasedInterpolator
{
public:
    virtual ~NiPathInterpolator();

    std::uint8_t unk18[0x10];  // 18
    NiPointer<NiRefObject> unk28;  // 28
    NiPointer<NiRefObject> unk30;  // 30
    Objecteaca30* unk38;  // 38
    std::uint8_t unk40[0x38];  // 40
};
static_assert(sizeof(NiPathInterpolator) == 0x78, "the size its deleting destructor passes to the delete");
