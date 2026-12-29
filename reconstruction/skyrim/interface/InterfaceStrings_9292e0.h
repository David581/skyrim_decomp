// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InterfaceStrings_9292e0::console, InterfaceStrings_9292e0::mainMenu, InterfaceStrings_9292e0::topMenu, InterfaceStrings_9292e0::lockpickingMenu: GUESS(low); these are the names of InterfaceStrings in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT), given to the view here
// UI_MESSAGE_TYPE, kUpdate, kShow, kHide: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings_9292e0: GUESS(low) STANDIN
// GetFirstInterfaceStrings: GUESS(low)
// UIMessageQueue, BSFixedString, InterfaceStrings, g_uiMessageQueue, g_interfaceStrings: declared and labelled in the included merged header
// InterfaceStrings_9292e0::unk000, InterfaceStrings_9292e0::unk008, InterfaceStrings_9292e0::unk010, InterfaceStrings_9292e0::unk018, InterfaceStrings_9292e0::unk020, InterfaceStrings_9292e0::unk028, InterfaceStrings_9292e0::unk030, InterfaceStrings_9292e0::unk038, InterfaceStrings_9292e0::unk040, InterfaceStrings_9292e0::unk048, InterfaceStrings_9292e0::unk050, InterfaceStrings_9292e0::unk058, InterfaceStrings_9292e0::unk060, InterfaceStrings_9292e0::unk068, InterfaceStrings_9292e0::unk070, InterfaceStrings_9292e0::unk078, InterfaceStrings_9292e0::unk080, InterfaceStrings_9292e0::unk088, InterfaceStrings_9292e0::unk098, InterfaceStrings_9292e0::unk0A0, InterfaceStrings_9292e0::unk0B0, InterfaceStrings_9292e0::unk0B8, InterfaceStrings_9292e0::unk0C0, InterfaceStrings_9292e0::unk0C8, InterfaceStrings_9292e0::unk0D8, InterfaceStrings_9292e0::unk0E0, InterfaceStrings_9292e0::unk0E8, InterfaceStrings_9292e0::unk0F0, InterfaceStrings_9292e0::unk0F8, InterfaceStrings_9292e0::unk100, InterfaceStrings_9292e0::unk108, InterfaceStrings_9292e0::unk110: GUESS(low); not used here, the types are guesses
#pragma once

#include "skyrim/interface/MainMenu_9592e0.h"

// The first part of the table of interface name strings. The merged InterfaceStrings declarations leave this part unnamed.
struct InterfaceStrings_9292e0
{
    std::uint64_t unk000;  // 000
    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    BSFixedString console;          // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    BSFixedString mainMenu;         // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    BSFixedString topMenu;          // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    BSFixedString lockpickingMenu;  // 118
};
static_assert(offsetof(InterfaceStrings_9292e0, console) == 0x90, "InterfaceStrings_9292e0::console offset");
static_assert(offsetof(InterfaceStrings_9292e0, mainMenu) == 0xA8, "InterfaceStrings_9292e0::mainMenu offset");
static_assert(offsetof(InterfaceStrings_9292e0, topMenu) == 0xD0, "InterfaceStrings_9292e0::topMenu offset");
static_assert(offsetof(InterfaceStrings_9292e0, lockpickingMenu) == 0x118, "InterfaceStrings_9292e0::lockpickingMenu offset");

inline const InterfaceStrings_9292e0* GetFirstInterfaceStrings()
{
    return reinterpret_cast<const InterfaceStrings_9292e0*>(g_interfaceStrings);
}

// What a message asks of a menu.
enum UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
    kHide = 3
};
