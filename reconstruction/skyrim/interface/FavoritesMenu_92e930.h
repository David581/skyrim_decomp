// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_global31dfd78, operator delete, FavoritesMenu::unk40, FavoritesMenu::unk58, IMenu::unk08: GUESS(low); offsets from the image, purposes unknown
// IMenu, MenuEventHandler, FavoritesMenu: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// FavoritesMenu::unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the header declares a member of this name; the type here follows the image
// FavoritesMenu::Function92d7a0: GUESS(low); named after the address; which class owns it and its signature are guesses
// MenuControls, MenuControls::UnregisterHandler: CRASHLOGGER_PDB(59818@2026.10.24); names of the callee
// FavoritesMenu::unk38: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bsscaleform/GFxValue.h"
#include "bsscaleform/GMemoryHeap.h"

class MenuEventHandler;

class MenuControls
{
public:
    void UnregisterHandler(MenuEventHandler* a_handler);  // callee at 0x95f580
};

extern MenuControls* g_global31dfd78;

class IMenu
{
public:
    virtual ~IMenu();  // callee at 0x116ed80

    std::uint8_t unk08[0x28];  // 08
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler() {}
};

class FavoritesMenu : public IMenu, public MenuEventHandler
{
public:
    virtual ~FavoritesMenu();
    void Function92d7a0();  // callee at 0x92d7a0

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    std::uint8_t unk38[0x8];  // 38
    GFxValue unk40;  // 40
    BSTArray<void*> unk58;  // 58
    std::uint8_t unk70[0x8];  // 70
};
static_assert(sizeof(FavoritesMenu) == 0x78, "the size the deleting destructor passes on its other path, to the global delete");
