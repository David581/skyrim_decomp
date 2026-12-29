// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing on the declarations of the included headers; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxValue, IsSet, BSPlatform::BNetResult, g_value3204d20, g_string3204d60, g_platform31e0138: from skyrim/interface/LoginMenu_57d2a0.h and what it includes, labelled there
// Function57c360, Function1253010, Function10d710, Function57ce90, Function57bcb0, Function57d410, KeepSignInResult, kInvalidRequest, kResult1E: GUESS(low)
// g_result3204d10, g_string3204d70, g_string18eec78, g_string18eed80, g_string18eed98: GUESS(low); named after their addresses
// a_name, a_password, a_target, a_text, a_maxLength, a_callback, a_platform, a_result, a_requestId, a_code: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

#include "skyrim/interface/LoginMenu_57d2a0.h"

extern std::uint32_t g_result3204d10;    // data at 0x3204d10; the result of the last sign-in, zero for none
extern BSString      g_string3204d70;    // data at 0x3204d70
extern const char    g_string18eec78[];  // external: 0x18eec78
extern const char    g_string18eed80[];  // external: 0x18eed80
extern const char    g_string18eed98[];  // external: 0x18eed98

// The answer of the online services when a request could not be sent.
constexpr std::uint64_t kInvalidRequest = ~0ULL;

// The result reported when no error was kept; its meaning is not known.
constexpr std::uint32_t kResult1E = 0x1E;

// Signs in with a name and a password; returns the number of the request. Callee at 0x1253010; a member of Platform31e0138, whose merged declaration lacks it.
std::uint64_t Function1253010(Platform31e0138* a_platform, const char* a_name, const char* a_password, std::function<void(BSPlatform::BNetResult, std::uint64_t)> a_callback);

void Function10d710(BSString* a_target, const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710; copies a text
void Function57ce90(const char* a_text);                                                 // callee at 0x57ce90; shows a status text
void Function57bcb0(std::uint32_t a_code);                                               // callee at 0x57bcb0
void Function57d410(BSPlatform::BNetResult a_result, std::uint64_t a_requestId);         // body at 0x57d410; handles the answer to the sign-in

// Keeps the result of the last sign-in. For an error the login screen is shown again with a text, if its script object is
// there. Returns whether there was no error. The image has this body on its own at 0x57c7a0 as well.
inline bool KeepSignInResult(std::uint32_t a_result)
{
    GFxValue argument(g_string18eed80);
    g_result3204d10 = a_result;
    if (a_result != 0 && IsSet(g_value3204d20)) {
        g_value3204d20.Invoke(g_string18eed98, nullptr, &argument, 1);
    }
    return g_result3204d10 == 0;
}

bool Function57c360(const char* a_name, const char* a_password);  // compared: 0x57c360
