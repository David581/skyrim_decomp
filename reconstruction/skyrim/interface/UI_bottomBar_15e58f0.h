// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_element, UI_bar, UI_bottomBar: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// UI_bottomBar::unk68, UI_bottomBar::unk78, UI_element::unk08, UI_bar::unk58: GUESS(low); offsets from the image, purposes unknown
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

class UI_bar : public UI_element
{
public:
    virtual ~UI_bar() {}

    std::uint8_t unk58[0x10];  // 58
};

class UI_bottomBar : public UI_bar
{
public:
    virtual ~UI_bottomBar();

    std::uint8_t unk68[0x10];  // 68
    BSTArray<void*> unk78;  // 78
};
static_assert(sizeof(UI_bottomBar) == 0x90, "the size its deleting destructor passes to the delete");
