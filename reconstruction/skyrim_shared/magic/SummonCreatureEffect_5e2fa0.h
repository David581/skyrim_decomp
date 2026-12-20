// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, SummonCreatureEffect: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// SummonCreatureEffect::unk90, SummonCreatureEffect::unkB0, ActiveEffect::unk08, ActiveEffect::Function5bcbc0: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class ActiveEffect
{
public:
    virtual ~ActiveEffect();  // callee at 0x5bccd0
    void Function5bcbc0();  // callee at 0x5bcbc0

    std::uint8_t unk08[0x88];  // 08
};

class SummonCreatureEffect : public ActiveEffect
{
public:
    virtual ~SummonCreatureEffect();

    std::uint8_t unk90[0x20];  // 90
    NiPointer<NiRefObject> unkB0;  // B0
};
// No size assertion: where the class ends is not established.
