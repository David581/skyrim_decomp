// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_6_o2.cpp:307
// LoadingMenu: EXE_RTTI
// LoadingMenu::ProcessMessage, LoadingMenuData, LoadingMenuData::location: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadingMenu::root, LoadingMenu::currentLocation, LoadingMenu::unk50, LoadingMenu::unk51: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadingMenu::loadScreen: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadingMenu::Function94bee0, LoadingMenu::unk52, Owner3230a00, Owner3230a00::Function98ad10, Function965710, Function98dd00, g_owner3230a00, g_flag20d8c08, kMenuFlag40: GUESS(low)
// LoadingMenuData::unk18: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// LoadingMenu::unk70: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, UIMessage, UI_MESSAGE_TYPE, UI_MESSAGE_RESULTS, InterfaceStrings, UIMessageQueue, UI, ControlMap, MenuEventHandler, MenuControls, IMenu: from the shared header UIMessage.h, labelled there
// GFxValue, FxResponseArgs, FxDelegate, UIUtils: from the shared header FxResponseArgs.h, labelled there
// kText18f51e0, kText18f51d0: GUESS(low); the texts at the addresses in their names
#pragma once

#include "UIMessage.h"
#include "FxResponseArgs.h"

extern const char kText18f51e0[];  // the movie function that fades the menu out
extern const char kText18f51d0[];  // the movie function that fades the menu in

class LoadingMenuData : public IUIMessageData
{
public:
    void* location;  // 10
    bool  unk18;     // 18
};

class Owner3230a00
{
public:
    void Function98ad10(std::uint32_t a_type);  // callee at 0x98ad10, declared only
};

extern Owner3230a00* g_owner3230a00;
extern bool          g_flag20d8c08;

void Function965710(std::uint32_t a_arg);                                                                  // callee at 0x965710, declared only
void Function98dd00(bool a_fadingOut, bool a_blackFade, float a_duration, bool a_arg4, float a_delay);  // callee at 0x98dd00, declared only

class LoadingMenu : public IMenu
{
public:
    enum : std::uint32_t
    {
        kMenuFlag40 = 0x40
    };

    UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message) override;  // compared: 0x94b680

    void Function94bee0();  // callee at 0x94bee0, declared only

    GFxValue      root;             // 30
    void*         currentLocation;  // 48
    bool          unk50;            // 50
    bool          unk51;            // 51
    std::uint8_t  unk52[0x1E];      // 52
    std::uint32_t unk70;            // 70
    void*         loadScreen;       // 78
};
static_assert(offsetof(LoadingMenu, currentLocation) == 0x48, "LoadingMenu::currentLocation offset");
static_assert(offsetof(LoadingMenu, unk70) == 0x70, "LoadingMenu::unk70 offset");
static_assert(sizeof(LoadingMenu) == 0x80, "LoadingMenu size");
