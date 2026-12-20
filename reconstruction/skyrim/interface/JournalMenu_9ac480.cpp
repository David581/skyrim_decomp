// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x9ac480 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9ac480 JournalMenu::PostDisplay
// Adapted bodies: none
#include "JournalMenu_9ac480.h"

void JournalMenu::PostDisplay()
{
    if (uiMovie != nullptr) {
        uiMovie->Display();
        if ((menuFlags & 0x80u) > 0u) {
            g_ui3DSceneManager->Render(0, 0, 0);
        }
    }
}
