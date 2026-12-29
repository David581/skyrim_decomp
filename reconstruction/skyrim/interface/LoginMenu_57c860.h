// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bscore/BSStringT_630bb0.h, bscore/BSTArray_3c39c0.h, bsscaleform/GFxValue.h, skyrim/interface/LoginMenu_57e020.h and unmapped/support/Array1790e30.h, community declarations, CrashLogger PDB names, sibling names and symbol-file names and the public Fallout 4 and New Vegas siblings, as labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// LoginMenu, Function57c860, GFxMovieView, GPtr, g_movie3204d18, object, Release: from skyrim/interface/LoginMenu_57e020.h and skyrim/interface/IMenu_929240.h, labelled there
// BSStringT, DynamicMemoryManagementPol, Set, BSTArray, Clear, GFxValue, SetNull, Array1790e30, g_array3204da0, Function575e30: from bscore/BSStringT_630bb0.h, bscore/BSStringT_10d660.h, bscore/BSTArray_3c39c0.h, bsscaleform/GFxValue.h and unmapped/support/Array1790e30.h, labelled there
// String57c860: GUESS(low)
// g_value3204d20, g_value3204d38, g_array3204db8, g_flag3204d08, g_flag3204d09, g_flag3204d0b, g_flag3204d0c, g_callback3204dd0, g_string3204d50, g_string3204d60, g_string3204d70, g_string3204d90, a_code: GUESS(low); named as in the merged units that use them
// g_flag3204d0a, g_value3204d10: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/BSStringT_630bb0.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bsscaleform/GFxValue.h"
#include "skyrim/interface/LoginMenu_57e020.h"
#include "unmapped/support/Array1790e30.h"

using String57c860 = BSStringT<char, -1, DynamicMemoryManagementPol>;

// What the login menu keeps between its functions.
// RULE-EXCEPTION: R2, the merged headers that declare some of these define LoginMenu or the string in a second way and cannot be included with the merged class used here.
extern GFxValue       g_value3204d20;  // data at 0x3204d20; the script object of the login dialog
extern GFxValue       g_value3204d38;  // data at 0x3204d38
extern BSTArray<char> g_array3204db8;  // data at 0x3204db8; guess: characters, like the array that 0x572ee0 clears at the same point
extern bool           g_flag3204d08;   // data at 0x3204d08
extern bool           g_flag3204d09;   // data at 0x3204d09
extern bool           g_flag3204d0a;   // data at 0x3204d0a; set by 0x57c650
extern bool           g_flag3204d0b;   // data at 0x3204d0b
extern bool           g_flag3204d0c;   // data at 0x3204d0c
extern std::uint32_t  g_value3204d10;  // data at 0x3204d10
extern String57c860   g_string3204d50;  // data at 0x3204d50
extern String57c860   g_string3204d60;  // data at 0x3204d60
extern String57c860   g_string3204d70;  // data at 0x3204d70
extern String57c860   g_string3204d90;  // data at 0x3204d90
extern void (*g_callback3204dd0)(std::uint32_t a_code);  // data at 0x3204dd0; told how the sign-in ended
