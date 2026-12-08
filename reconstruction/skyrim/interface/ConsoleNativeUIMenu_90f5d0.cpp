// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// 0x90f5d0 ConsoleNativeUIMenu::ConsoleNativeUIMenu
// Adapted bodies: none
#include "ConsoleNativeUIMenu_90f5d0.h"

// The console menu pauses the game while it is open.
ConsoleNativeUIMenu::ConsoleNativeUIMenu() :
    unk30(0)
{
    menuFlags = UI_MENU_FLAGS::kPausesGame;
}
