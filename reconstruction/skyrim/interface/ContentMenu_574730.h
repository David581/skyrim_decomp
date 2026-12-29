// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the included header; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentMenu_574730: EXE_RTTI STANDIN; the owner is a guess, as in skyrim/interface/ContentMenu_572d50.h
// BSWin32SystemUtility, GFxValue, BSString, kNoError, kResult59, kResult61, Function12580f0, g_setting20b4248, g_string18eede8, g_string18eed48, g_string18eed30: from skyrim/interface/LoginMenu_57d2a0.h and the headers it includes, labelled there
// Function574730, Function573e80, Function572460, Response_574730, text, status, dialog, unk00, unk80, unkF8, unkF9, unkFA, unkFB, g_menu32049b8, a_response, a_done, argument, arguments: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "skyrim/interface/LoginMenu_57d2a0.h"

// An answer of the online services as it came in. Partial view.
struct Response_574730
{
    std::uint64_t unk00;   // 00
    BSString      text;    // 08
    std::int32_t  status;  // 18
};
static_assert(offsetof(Response_574730, status) == 0x18, "Response_574730::status offset");

// The menu that shows downloadable content. The merged declarations of the class leave out the function and the flags.
class ContentMenu_574730
{
public:
    void Function574730(std::shared_ptr<Response_574730> a_response, bool& a_done);  // compared: 0x574730

    static void Function573e80(void*);  // callee at 0x573e80
    void        Function572460();       // callee at 0x572460

    std::uint64_t unk00[0x0D];  // 00
    GFxValue      dialog;       // 68
    std::uint64_t unk80[0x0F];  // 80
    std::uint8_t  unkF8;        // F8
    bool          unkF9;        // F9
    std::uint8_t  unkFA;        // FA
    bool          unkFB;        // FB
};
static_assert(offsetof(ContentMenu_574730, dialog) == 0x68, "ContentMenu_574730::dialog offset");
static_assert(offsetof(ContentMenu_574730, unkFB) == 0xFB, "ContentMenu_574730::unkFB offset");

extern ContentMenu_574730* g_menu32049b8;  // data at 0x32049b8; the menu that the callback works for
