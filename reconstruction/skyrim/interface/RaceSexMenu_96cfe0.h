// Source exposure: mixed (community declarations; the pinned image listing; the sources of skyrim/interface/IMenu_945050.h and skyrim_shared/forms/Setting_692eb0.h).
// Code origin: declarations; community class names (CommonLibSSE-NG) stand on the included headers, names are labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// RaceSexMenu::Function96cfe0, g_limitedMenuPath197f078, g_methodName196f5b8, g_emptyText1b58020, g_textSetting20ae1f0, g_textSetting20ae208, g_textSetting20ae220, g_textSetting20ae238, g_textSetting20ae250, g_textSetting20ae268, g_textSetting20ae280, g_textSetting20ae298: GUESS(low)
// g_flag3258470: GUESS(low); skyrim/interface/RaceSexMenu_96d6d0.h names it so
// IMenu, IMenu::uiMovie, GFxValue, GFxMovie, GFxMovie::SetVarType, GFxMovie::SetVariable, kNormal, GPtr, get, FxResponseArgsList, FxResponseArgsList::Add, FxDelegate, FxDelegate::Invoke: from skyrim/interface/IMenu_945050.h, labelled there
// Setting, data, s: from skyrim_shared/forms/Setting_692eb0.h, labelled there
#pragma once

#include "skyrim/interface/IMenu_945050.h"
#include "skyrim_shared/forms/Setting_692eb0.h"

// Guess: set while the menu offers no choice of race and sex. Another unit of main calls it g_limitedRaceMenuFlag.
extern bool g_flag3258470;

extern const char g_limitedMenuPath197f078[];   // rva: 0x197f078
extern const char g_methodName196f5b8[];        // rva: 0x196f5b8
extern const char g_emptyText1b58020[];         // rva: 0x1b58020

extern Setting g_textSetting20ae1f0;  // data at 0x20ae1f0
extern Setting g_textSetting20ae208;  // data at 0x20ae208
extern Setting g_textSetting20ae220;  // data at 0x20ae220
extern Setting g_textSetting20ae238;  // data at 0x20ae238
extern Setting g_textSetting20ae250;  // data at 0x20ae250
extern Setting g_textSetting20ae268;  // data at 0x20ae268
extern Setting g_textSetting20ae280;  // data at 0x20ae280
extern Setting g_textSetting20ae298;  // data at 0x20ae298

class RaceSexMenu : public IMenu
{
public:
    void Function96cfe0();  // compared: 0x96cfe0
};
