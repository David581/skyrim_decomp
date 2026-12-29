// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name; sibling sources in included headers).
// Code origin: original reconstruction from the pinned image listing; the inlined MapMenu::sub_1408E4360 is the merged one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MapMenu, MenuControls, UIMessageQueue, MenuManager: from MapMenu_99bbf0.h and the headers it includes, labelled there
// PlaySound: GUESS(low); as in the merged skyrim/interface/LockpickingMenu_94f000.h
// Function98dd00, Function9a0020, a_invertFlag, a_flagB, a_valB, a_flagC, a_valA, enabled: GUESS(low); as in the merged units of these callees
// g_localMapWasShown3258c10, g_mapFadeTime20bc378, kAllHandlers, kFadeShare, sound: GUESS(low)
#pragma once

#include <cstdint>

#include "MapMenu_99bbf0.h"

void PlaySound(const char* a_name);                                                                // callee at 0x9920a0
void Function98dd00(bool a_invertFlag, bool a_flagB, float a_valB, bool a_flagC, float a_valA);  // callee at 0x98dd00; fades the screen
void Function9a0020(bool enabled);                                                                 // callee at 0x9a0020

extern bool  g_localMapWasShown3258c10;  // data at 0x3258c10; which of the two maps was open last
extern float g_mapFadeTime20bc378;       // data at 0x20bc378; the value of a game setting
