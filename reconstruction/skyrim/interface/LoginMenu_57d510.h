// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; through the included headers, CrashLogger PDB names and sibling bodies named there).
// Code origin: written from the pinned image listing; the steps are those of the merged unmapped/support/Menu573b00_573d40.cpp, here on the globals of the login menu
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: LoginMenu::Function57d510, after Menu573b00::Callee573d40 in unmapped/support/Menu573b00_573d40.cpp of this project (MIT)
// LoginMenu: EXE_RTTI STANDIN; the owner is a guess, the function uses the script value of this menu; declared again because the merged LoginMenu_57d2a0.h brings a BSString without Set and LoginMenu_57bcb0.h does not declare these functions
// LoginMenu::Function57d510, LoginMenu::Function57b9c0, a_text, a_flag, value: GUESS(low); the merged units that call 0x57b9c0 have it as a free function
// g_defaultEmailName18eeca0, g_movie3204d18, g_value3204d20, g_string3204d90: GUESS(low); named as in the merged Menu573b00_573d40.h, LoginMenu_57e020.h, LoginMenu_57d2a0.h and bscore/BSString_17437d0.cpp
// Function116f100, a_movie, a_value: GUESS(low); as in the merged unmapped/support/FreeFunction_116f100.h
// BSString: from bscore/BSString_60b4f0.h; GPtr, GFxMovieView, GFxValue: from GFxMovieView_91c1f0.h and the header it includes; labelled there
#pragma once

#include "bscore/BSString_60b4f0.h"
#include "skyrim/interface/GFxMovieView_91c1f0.h"

extern const char         g_defaultEmailName18eeca0[];  // data at 0x18eeca0
extern GPtr<GFxMovieView> g_movie3204d18;               // data at 0x3204d18; the current login movie
extern GFxValue           g_value3204d20;               // data at 0x3204d20; the script object of the login dialog
// RULE-EXCEPTION: R2, the merged LoginMenu_57c860.h has this string as a BSStringT, which has no constructor from a text; this function makes such a string first.
extern BSString           g_string3204d90;              // data at 0x3204d90

// Makes a_value a string of the movie; a text that is not valid UTF-8 is converted first.
void Function116f100(GFxMovieView* a_movie, GFxValue& a_value, const char* a_text);  // compared callee: 0x116f100

// The scope the login menu is declared in. The type name does not show whether it is a class or a namespace.
class LoginMenu
{
public:
    static void Function57d510(const char* a_text);  // compared: 0x57d510
    static void Function57b9c0(bool a_flag);         // callee at 0x57b9c0
};
