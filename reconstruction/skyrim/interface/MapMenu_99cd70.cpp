// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x99cd70 MapMenu::RefreshPlatform
// Adapted bodies: none
#include "MapMenu_99cd70.h"

// On the map, a gamepad moves the cursor at the configured speed; a mouse keeps the normal speed.
void MapMenu::RefreshPlatform()
{
    IMenu::RefreshPlatform();
    g_menuCursor3210e38->cursorSensitivity =
        g_inputDeviceManager3204b30->IsGamepadEnabled() ? g_mapCursorSpeedSetting20bc4c8.settingValue.f : g_defaultCursorSpeed1a9bea8;
}
