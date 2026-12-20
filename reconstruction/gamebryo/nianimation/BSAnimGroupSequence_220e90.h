// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, BSAnimGroupSequence: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSAnimGroupSequence::unk08, BSAnimGroupSequence::unkB8: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class NiControllerSequence
{
public:
    virtual ~NiControllerSequence();  // callee at 0xf55450
};

class BSAnimGroupSequence : public NiControllerSequence
{
public:
    virtual ~BSAnimGroupSequence();

    std::uint8_t unk08[0xb0];  // 08
    NiPointer<NiRefObject> unkB8;  // B8
};
static_assert(sizeof(BSAnimGroupSequence) == 0xc0, "the size the deleting destructor frees");
