// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part93b930, Part93b930::unk00: GUESS(low) STANDIN
// HUDObject, FloatingQuestMarker: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// FloatingQuestMarker::unk08, FloatingQuestMarker::unk88, FloatingQuestMarker::unkA0, FloatingQuestMarker::unkA8: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"

// A member destroyed out of line; only its first word is declared.
class Part93b930
{
public:
    ~Part93b930();  // callee at 0x93b930

    std::uint64_t unk00;  // 00
};

class HUDObject
{
public:
    virtual ~HUDObject();  // callee at 0x93ba60
};

class FloatingQuestMarker : public HUDObject
{
public:
    FloatingQuestMarker();
    virtual ~FloatingQuestMarker() = default;

    std::uint8_t unk08[0x80];  // 08
    GFxValue unk88;  // 88
    Part93b930 unkA0;  // A0
    std::uint8_t unkA8[0x10];  // A8
};
static_assert(sizeof(FloatingQuestMarker) == 0xb8, "the size the deleting destructor frees");
