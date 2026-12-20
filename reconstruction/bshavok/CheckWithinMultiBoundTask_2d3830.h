// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTask, CheckWithinMultiBoundTask: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// CheckWithinMultiBoundTask::unk08, CheckWithinMultiBoundTask::unk20, CheckWithinMultiBoundTask::unk28, CheckWithinMultiBoundTask::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class BSTask
{
public:
    virtual ~BSTask();  // callee at 0xfc26b0
};

class CheckWithinMultiBoundTask : public BSTask
{
public:
    CheckWithinMultiBoundTask();
    virtual ~CheckWithinMultiBoundTask() = default;

    std::uint8_t unk08[0x18];  // 08
    NiPointer<NiRefObject> unk20;  // 20
    NiPointer<NiRefObject> unk28;  // 28
    std::uint8_t unk30[0x8];  // 30
};
static_assert(sizeof(CheckWithinMultiBoundTask) == 0x38, "the size the deleting destructor frees");
