// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part19adc0, Part19adc0::unk00: GUESS(low) STANDIN
// BSTask, BGSParticleObjectCloneTask: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSParticleObjectCloneTask::unk18, BGSParticleObjectCloneTask::unk20, BGSParticleObjectCloneTask::unk30, BGSParticleObjectCloneTask::unk38, BSTask::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// A member destroyed out of line; only its first word is declared.
class Part19adc0
{
public:
    ~Part19adc0();  // callee at 0x19adc0

    std::uint64_t unk00;  // 00
};

class BSTask
{
public:
    virtual ~BSTask();  // callee at 0xfc26b0

    std::uint8_t unk08[0x10];  // 08
};

class BGSParticleObjectCloneTask : public BSTask
{
public:
    virtual ~BGSParticleObjectCloneTask();

    Part19adc0 unk18;  // 18
    std::uint8_t unk20[0x10];  // 20
    NiPointer<NiRefObject> unk30;  // 30
    std::uint8_t unk38[0x8];  // 38
};
static_assert(sizeof(BGSParticleObjectCloneTask) == 0x40, "the size its deleting destructor passes to the delete");
