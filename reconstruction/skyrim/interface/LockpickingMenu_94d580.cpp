// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x94d580 LockpickingMenu::PostDisplay
// Adapted bodies: none
#include "LockpickingMenu_94d580.h"

// Draws the lock scene unless it is hidden, then the menu movie over it.
void LockpickingMenu::PostDisplay()
{
    if (!sceneHidden) {
        g_uiSceneManager3230a00->Render(7, nullptr, false);
    }
    if (uiMovie) {
        uiMovie->Display();
    }
}
