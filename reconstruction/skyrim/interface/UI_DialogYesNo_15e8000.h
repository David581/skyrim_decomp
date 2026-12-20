// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UI_Dialog, UI_DialogYesNo: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// UI_DialogYesNo::unkA8, UI_DialogYesNo::unkC8, UI_DialogYesNo::unk108, UI_Dialog::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

class UI_Dialog
{
public:
    virtual ~UI_Dialog();  // callee at 0x1607f20

    std::uint8_t unk08[0xa0];  // 08
};

class UI_DialogYesNo : public UI_Dialog
{
public:
    virtual ~UI_DialogYesNo();

    std::uint8_t unkA8[0x20];  // A8
    std::function<void()> unkC8;  // C8
    std::function<void()> unk108;  // 108
};
static_assert(sizeof(UI_DialogYesNo) == 0x148, "the size its deleting destructor passes to the delete");
