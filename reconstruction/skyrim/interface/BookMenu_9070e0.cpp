// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9070e0 BookMenu::PostDisplay
// Adapted bodies: none
#include "BookMenu_9070e0.h"

// Draws the menu movie, then the book's 3D scene on top of it.
void BookMenu::PostDisplay()
{
    if (uiMovie) {
        uiMovie->Display();
        g_renderer3331f40.SetPerFrameBuffers();
        g_uiSceneManager3230a00->Render(3, nullptr, false);
    }
}
