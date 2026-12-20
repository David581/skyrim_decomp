// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x959270 MainMenu::Function959270
// CI hash: 0x959270 ?Function959270@MainMenu@@SAXXZ
// Adapted bodies: none
#include "MainMenu_959270.h"

// Signals the main game loop to quit.
void MainMenu::Function959270()
{
    Main::singleton->quitGame = true;
}
