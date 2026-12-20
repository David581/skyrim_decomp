// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x987210 TutorialMenu::Function987210
// CI hash: 0x987210 ?Function987210@TutorialMenu@@SAXXZ
// Adapted bodies: none
#include "TutorialMenu_987210.h"

// Queues a hide message (type 3) for the tutorial menu.
void TutorialMenu::Function987210()
{
    g_uiMessageQueue->AddMessage(g_interfaceStrings->tutorialMenu, 3, nullptr);
}
