// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_global3230018, TutorialMenu::unk30, IMenu::unk08: GUESS(low); offsets from the image, purposes unknown
// IMenu, TutorialMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// UIBlurManager, UIBlurManager::DecrementBlurCount: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"

class UIBlurManager;
extern UIBlurManager* g_global3230018;

class UIBlurManager
{
public:
    void DecrementBlurCount();  // callee at 0x98caa0
};

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};

class TutorialMenu : public IMenu
{
public:
    virtual ~TutorialMenu();

    GFxValue unk30;  // 30
};
static_assert(sizeof(TutorialMenu) == 0x48, "the size its deleting destructor passes to the delete");
