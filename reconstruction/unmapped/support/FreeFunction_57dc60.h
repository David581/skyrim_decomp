// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue: from bsscaleform/GFxValue.h, labelled there
// LoginMenu, BSWin32SystemUtility: EXE_RTTI STANDIN; partial views, declared as in skyrim/interface/LoginMenu_57d2a0.h, which cannot be included: its script value is declared apart from the one used here and copies in another way
// BSPlatform::BNetResult: EXE_RTTI; named only
// Platform31e0138: GUESS(low) STANDIN; the merged views of it lack the function used here
// BSFixedString, InterfaceStrings, UIMessageQueue, UIMessageQueue::AddMessage, UI_MESSAGE_TYPE, kHide, IUIMessageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, declared as in skyrim/interface/ConfirmLevelUpAttributeCallback_94ad60.h, whose view of the strings ends before the menu used here
// Function57dc60, GetProcessUtility, Slot01, Slot02, Slot03, Function57d2a0, Function1252f90, Function60f560, Function57ce90, Function57c510, unk000, menu1A0, data: GUESS(low)
// g_value3204d20, g_value3204d38, g_flag3204d08, g_flag3204d09, g_platform31e0138, g_callback3204dd0, g_uiMessageQueue21a05c0, g_interfaceStrings21a05c8, g_string18eec48, g_string18eec60, g_string18eec78, g_string18efa38: GUESS(low); named after their addresses
// a_status, a_dialog, a_menuName, a_type, a_data, a_callback, a_owner, a_text, a_ticket, a_byteCount, a_newAccount, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bsscaleform/GFxValue.h"

namespace BSPlatform
{
    enum BNetResult : int;
}

// The platform layer; the virtual slots are listed by number only.
class BSWin32SystemUtility
{
public:
    static BSWin32SystemUtility* GetProcessUtility();  // callee at 0x1598ef0

    virtual ~BSWin32SystemUtility();                                         // 00
    virtual void Slot01();                                                   // 01
    virtual void Slot02();                                                   // 02
    virtual void Slot03(const char** a_ticket, std::uint64_t* a_byteCount);  // 03; presumably hands out the ticket of the account and its size
};

// The online services.
class Platform31e0138
{
public:
    bool Function1252f90();  // callee at 0x1252f90
};

// The scope the login menu is declared in.
class LoginMenu
{
public:
    static void Function57d2a0(bool a_newAccount);  // body at 0x57d2a0; shows the login screen
};

class BSFixedString
{
public:
    const char* data;  // 00
};

// The names of the menus.
struct InterfaceStrings
{
    std::uint8_t  unk000[0x1A0];  // 000
    BSFixedString menu1A0;        // 1A0
};
static_assert(offsetof(InterfaceStrings, menu1A0) == 0x1A0, "InterfaceStrings::menu1A0 offset");

class IUIMessageData;

enum class UI_MESSAGE_TYPE
{
    kHide = 3
};

// The queue of messages to menus.
class UIMessageQueue
{
public:
    void AddMessage(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type, IUIMessageData* a_data);  // callee at 0x1b47f0
};

extern GFxValue          g_value3204d20;                          // data at 0x3204d20; the script object of the login dialog
extern GFxValue          g_value3204d38;                          // data at 0x3204d38; the script object of a second menu
extern bool              g_flag3204d08;                           // data at 0x3204d08
extern bool              g_flag3204d09;                           // data at 0x3204d09
extern Platform31e0138*  g_platform31e0138;                       // data at 0x31e0138
extern void (*g_callback3204dd0)(std::uint32_t a_result);         // data at 0x3204dd0
extern UIMessageQueue*   g_uiMessageQueue21a05c0;                 // data at 0x21a05c0
extern InterfaceStrings* g_interfaceStrings21a05c8;               // data at 0x21a05c8
extern const char        g_string18eec48[];                       // external: 0x18eec48
extern const char        g_string18eec60[];                       // external: 0x18eec60
extern const char        g_string18eec78[];                       // external: 0x18eec78
extern const char        g_string18efa38[];                       // external: 0x18efa38

void Function57ce90(const char* a_text);                                                            // callee at 0x57ce90; shows a status text
void Function60f560(std::function<void(void*, BSPlatform::BNetResult)> a_callback, void* a_owner);  // callee at 0x60f560; starts the login
void Function57c510(void* a_owner, BSPlatform::BNetResult a_result);                                // body at 0x57c510; handles the answer to the login

void Function57dc60(const GFxValue& a_status, const GFxValue& a_dialog);  // compared: 0x57dc60
