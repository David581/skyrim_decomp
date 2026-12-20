// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MainMenu, UIMessageQueue, AddMessage, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// InterfaceStrings, data, sleepWaitMenu, levelUpMenu, journalMenu, bookMenu, favoritesMenu, raceSexMenu, craftingMenu, trainingMenu, mistMenu, tutorialMenu, creditsMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function9590e0, Function959270, Function9592e0, unk00, g_interfaceStrings, g_uiMessageQueue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    const char* data;
};

struct InterfaceStrings
{
    std::uint64_t unk00[39];
    BSFixedString sleepWaitMenu;
    BSFixedString levelUpMenu;
    BSFixedString journalMenu;
    BSFixedString bookMenu;
    BSFixedString favoritesMenu;
    BSFixedString raceSexMenu;
    BSFixedString craftingMenu;
    BSFixedString trainingMenu;
    BSFixedString mistMenu;
    BSFixedString tutorialMenu;
    BSFixedString creditsMenu;
};

static_assert(offsetof(InterfaceStrings, sleepWaitMenu) == 0x138, "InterfaceStrings::sleepWaitMenu offset");
static_assert(offsetof(InterfaceStrings, trainingMenu) == 0x170, "InterfaceStrings::trainingMenu offset");
static_assert(offsetof(InterfaceStrings, tutorialMenu) == 0x180, "InterfaceStrings::tutorialMenu offset");
static_assert(offsetof(InterfaceStrings, creditsMenu) == 0x188, "InterfaceStrings::creditsMenu offset");

class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, std::uint32_t a_type, void* a_data);
};

extern InterfaceStrings* g_interfaceStrings;
extern UIMessageQueue* g_uiMessageQueue;

class MainMenu
{
public:
    static void Function9590e0();
    static void Function959270();
    static void Function9592e0();
};
