// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kModeName196f478, g_global3230018, operator delete, IMenu::unk08, GiftMenu::unk48: GUESS(low); offsets from the image, purposes unknown
// IMenu, GiftMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// GiftMenu::unk58, GiftMenu::unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
// UIBlurManager, UIBlurManager::DecrementBlurCount, SendHUDMessage, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24); names of the callees
// GiftMenu::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscaleform/GFxValue.h"
#include "bsscaleform/GMemoryHeap.h"

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0
}

class UIBlurManager
{
public:
    void DecrementBlurCount();  // callee at 0x98caa0
};

extern const char kModeName196f478[];  // constant text in the image, not copied here
extern UIBlurManager* g_global3230018;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};

class GiftMenu : public IMenu
{
public:
    virtual ~GiftMenu();

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    GFxValue unk30;  // 30
    std::uint8_t unk48[0x10];  // 48
    BSTArray<void*> unk58;  // 58
    std::uint8_t unk70[0x10];  // 70
};
static_assert(sizeof(GiftMenu) == 0x80, "the size the deleting destructor passes on its other path, to the global delete");
