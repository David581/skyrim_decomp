// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentMenu: EXE_RTTI STANDIN; declared again because the merged ContentMenu_5741b0.h lacks these members; the owner is a guess, as there
// BNETRequester: EXE_RTTI STANDIN; a partial view
// LogIn, argument, MenuText_572570, a_other, Function570330, Function5727a0, unk08, unk68, unk80, unk120, userName, password, a_userName, a_password, a_text, a_code: GUESS(low)
// kLogInRequest, kLogInFailed, BNETRequester::instance_32049c0, g_loggingInText18eec78, g_unknownErrorText18eed80, g_showLoginScreenName18eed98, request, sent: GUESS(low)
// GFxValue, OwnedString_12b8000, SignInRequester5f6870: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/GFxValue_5736c0.h"
#include "unmapped/support/FreeFunction_5f6870.h"
#include "unmapped/support/FreeFunction_12b8000.h"

// A text of the menu: the merged string, which has no assignment of its own.
class MenuText_572570 : public OwnedString_12b8000
{
public:
    explicit MenuText_572570(const char* a_text) : OwnedString_12b8000(a_text) {}

    MenuText_572570& operator=(const MenuText_572570& a_other)
    {
        Set(a_other.CStr(), 0);
        return *this;
    }
};

// Sends requests to the online service. Partial view: the sign-in request is the one of the merged header.
class BNETRequester : public SignInRequester5f6870
{
public:
    static BNETRequester* instance_32049c0;  // external: 0x32049c0
};

// The menu that shows downloadable content; only the members used here are named.
class ContentMenu
{
public:
    static constexpr std::uint32_t kLogInRequest = 0x65;
    static constexpr std::uint32_t kLogInFailed = 0x1E;

    virtual ~ContentMenu();  // 00

    void Function570330(const char* a_text);    // callee at 0x570330
    void Function5727a0(std::uint32_t a_code);  // callee at 0x5727a0

    bool LogIn(const char* a_userName, const char* a_password);  // compared: 0x572570

    std::uint8_t    unk08[0x60];  // 008
    GFxValue        unk68;        // 068
    std::uint8_t    unk80[0xA0];  // 080
    std::uint32_t   unk120;       // 120
    MenuText_572570 userName;     // 128
    MenuText_572570 password;     // 138
};
static_assert(offsetof(ContentMenu, unk68) == 0x68, "ContentMenu::unk68 offset");
static_assert(offsetof(ContentMenu, unk120) == 0x120, "ContentMenu::unk120 offset");
static_assert(offsetof(ContentMenu, userName) == 0x128, "ContentMenu::userName offset");
static_assert(offsetof(ContentMenu, password) == 0x138, "ContentMenu::password offset");

extern const char             g_loggingInText18eec78[];        // 0x18eec78
extern const char             g_unknownErrorText18eed80[];     // 0x18eed80
extern const char             g_showLoginScreenName18eed98[];  // 0x18eed98
