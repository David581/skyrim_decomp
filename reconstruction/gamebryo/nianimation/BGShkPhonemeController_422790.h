// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkNonTransformController::unk08, BShkNonTransformController::unk10, BGShkPhonemeController::unk18, BGShkPhonemeController::unk20: GUESS(low); offsets from the image, purposes unknown
// BShkNonTransformController, BShkFloatController, BGShkPhonemeController: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiPointer.h"

class BShkNonTransformController
{
public:
    virtual ~BShkNonTransformController() {}

    std::uint8_t unk08[0x8];  // 08
    NiPointer<NiRefObject> unk10;  // 10
};

class BShkFloatController : public BShkNonTransformController
{
public:
    virtual ~BShkFloatController() = default;
};

class BGShkPhonemeController : public BShkFloatController
{
public:
    BGShkPhonemeController();
    virtual ~BGShkPhonemeController() = default;

    BSFixedString unk18;  // 18
    std::uint8_t unk20[0x8];  // 20
};
static_assert(sizeof(BGShkPhonemeController) == 0x28, "the size the deleting destructor frees");
