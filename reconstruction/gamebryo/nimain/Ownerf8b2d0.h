// Source exposure: mixed (pinned image listing; community-declared NiExtraData base).
// Code origin: original, from the pinned image listing; NiExtraData base is a layout stand-in. Stamped as a twin of matched 0x1004c10 (gamebryo/nimain/BSNonUniformScaleExtraData_1004c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionf8b2d0, Ownerf8b2d0: GUESS(low) STANDIN
// NiExtraData, unk18, unk1c, unk20: GUESS(low) STANDIN
#pragma once
#include "BSNonUniformScaleExtraData_1004c10.h"

class Ownerf8b2d0 : public NiExtraData
{
public:
    void Functionf8b2d0(Ownerf8b2d0* a_dest);  // 0xf8b2d0

    std::uint32_t unk18;  // 18
    std::uint32_t unk1c;  // 1C
    std::uint32_t unk20;  // 20
};
static_assert(offsetof(Ownerf8b2d0, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(Ownerf8b2d0, unk1c) == 0x1C, "unk1c offset");
static_assert(offsetof(Ownerf8b2d0, unk20) == 0x20, "unk20 offset");
