// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDObject, Compass: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// Compass::unk08, Compass::unk28: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"

class HUDObject
{
public:
    virtual ~HUDObject();  // callee at 0x93ba60
};

class Compass : public HUDObject
{
public:
    Compass();
    virtual ~Compass() = default;

    std::uint8_t unk08[0x20];  // 08
    GFxValue unk28;  // 28
};
static_assert(sizeof(Compass) == 0x40, "the size the deleting destructor frees");
