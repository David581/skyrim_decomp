// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCamera::unk08, TESCamera::unk20, TESCamera::unk28, TESCamera::unk30: GUESS(low); offsets from the image, purposes unknown
// TESCamera: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPointer.h"

class TESCamera
{
public:
    virtual ~TESCamera();

    std::uint8_t unk08[0x18];  // 08
    NiPointer<NiRefObject> unk20;  // 20
    BSTSmartPointer<CountedObject> unk28;  // 28
    std::uint8_t unk30[0x8];  // 30
};
static_assert(sizeof(TESCamera) == 0x38, "the size its deleting destructor passes to the delete");
