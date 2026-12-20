// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDObject, StealthMeter: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// StealthMeter::unk08, StealthMeter::unk28, StealthMeter::unk40, StealthMeter::unk58, StealthMeter::unk70: GUESS(low); offsets from the image, purposes unknown
// StealthMeter::unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"

class HUDObject
{
public:
    virtual ~HUDObject();  // callee at 0x93ba60
};

class StealthMeter : public HUDObject
{
public:
    StealthMeter();
    virtual ~StealthMeter() = default;

    std::uint8_t unk08[0x20];  // 08
    GFxValue unk28;  // 28
    GFxValue unk40;  // 40
    GFxValue unk58;  // 58
    GFxValue unk70;  // 70
    std::uint8_t unk88[0x10];  // 88
};
static_assert(sizeof(StealthMeter) == 0x98, "the size the deleting destructor frees");
