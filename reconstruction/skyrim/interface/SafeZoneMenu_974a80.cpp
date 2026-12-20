// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x974a80 SafeZoneMenu::ctor
// Adapted bodies: none
#include "SafeZoneMenu_974a80.h"

// Constructs the SafeZoneMenu, loads its Scaleform movie, and sets its menu depth priority.
SafeZoneMenu::SafeZoneMenu()
{
    g_scaleformManager->LoadMovie(this, uiMovie, g_safeZoneMenuPath, 2, 0.0f);
    depthPriority = 0xB;
}
