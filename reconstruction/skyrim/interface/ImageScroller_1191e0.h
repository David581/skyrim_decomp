// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_element, ImageScroller: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// ImageScroller::unk58, ImageScroller::unk70, UI_element::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class UI_element
{
public:
    virtual ~UI_element();  // callee at 0x15e7980

    std::uint8_t unk08[0x50];  // 08
};

class ImageScroller : public UI_element
{
public:
    virtual ~ImageScroller();

    BSTArray<void*> unk58;  // 58
    std::uint8_t unk70[0x50];  // 70
};
static_assert(sizeof(ImageScroller) == 0xc0, "the size its deleting destructor passes to the delete");
