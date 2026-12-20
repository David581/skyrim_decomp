// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x9590e0 MainMenu::Function9590e0
// CI hash: 0x9590e0 ?Function9590e0@MainMenu@@SAXXZ
// Adapted bodies: none
#include "MainMenu_9590e0.h"

// Sets the global menu state flag at 0x3258201.
void MainMenu::Function9590e0()
{
    g_flag3258201 = true;
}
