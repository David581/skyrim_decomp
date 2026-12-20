// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Part1f2a20, Part1f2a20::unk00: GUESS(low) STANDIN
// BSLensFlareSpriteRenderData, BGSLensFlareSprite: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BGSLensFlareSprite::unk10, BGSLensFlareSprite::unk38, BGSLensFlareSprite::unk40, BGSLensFlareSprite::unk48, BGSLensFlareSprite::unk50: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPointer.h"

// A member destroyed out of line; only its first word is declared.
class Part1f2a20
{
public:
    ~Part1f2a20();  // callee at 0x1f2a20

    std::uint64_t unk00;  // 00
};

// The destructor is inline here because the compared function contains it.
inline NiRefObject::~NiRefObject()
{
    // The total is shared by every engine thread.
    _InterlockedDecrement(&ms_totalObjects);
}

class BSLensFlareSpriteRenderData : public NiRefObject
{
public:
    virtual ~BSLensFlareSpriteRenderData() = default;
};

class BGSLensFlareSprite : public BSLensFlareSpriteRenderData
{
public:
    BGSLensFlareSprite();
    virtual ~BGSLensFlareSprite() = default;

    std::uint8_t unk10[0x28];  // 10
    BSFixedString unk38;  // 38
    NiPointer<NiRefObject> unk40;  // 40
    Part1f2a20 unk48;  // 48
    std::uint8_t unk50[0x8];  // 50
};
static_assert(sizeof(BGSLensFlareSprite) == 0x58, "the size the deleting destructor frees");
