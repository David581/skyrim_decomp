// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMenu, LoadingMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// LoadingMenu::unk30, LoadingMenu::unk48, LoadingMenu::unk58, LoadingMenu::unk70, IMenu::unk08: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscaleform/GFxValue.h"

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};

class LoadingMenu : public IMenu
{
public:
    virtual ~LoadingMenu();

    GFxValue unk30;  // 30
    std::uint8_t unk48[0x10];  // 48
    BSTArray<void*> unk58;  // 58
    std::uint8_t unk70[0x10];  // 70
};
static_assert(sizeof(LoadingMenu) == 0x80, "the size its deleting destructor passes to the delete");
