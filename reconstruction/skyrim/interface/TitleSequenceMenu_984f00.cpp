// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x984f00 TitleSequenceMenu::ctor
// Adapted bodies: none
#include "TitleSequenceMenu_984f00.h"

// Constructs the TitleSequenceMenu, loads its Scaleform movie, and sets its menu depth priority.
TitleSequenceMenu::TitleSequenceMenu()
{
    g_scaleformManager->LoadMovie(this, uiMovie, g_titleSequenceMenuPath, 2, 0.0f);
    depthPriority = 0x4;
}
