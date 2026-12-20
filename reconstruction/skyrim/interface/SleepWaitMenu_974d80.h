// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_global3230018, SleepWaitMenu::unk30, SleepWaitMenu::unk38, SleepWaitMenu::unk50, IMenu::unk08, kModeName197f558: GUESS(low); offsets from the image, purposes unknown
// IMenu, SleepWaitMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// UIBlurManager, UIBlurManager::DecrementBlurCount, SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GFxValue.h"

class UIBlurManager;
extern UIBlurManager* g_global3230018;
extern const char kModeName197f558[];  // constant text in the image, not copied here

class UIBlurManager
{
public:
    void DecrementBlurCount();  // callee at 0x98caa0
};

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};

class SleepWaitMenu : public IMenu
{
public:
    virtual ~SleepWaitMenu();

    std::uint8_t unk30[0x8];  // 30
    GFxValue unk38;  // 38
    std::uint8_t unk50[0x8];  // 50
};
static_assert(sizeof(SleepWaitMenu) == 0x58, "the size its deleting destructor passes to the delete");
