// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9592e0 MainMenu::Function9592e0
// CI hash: 0x9592e0 ?Function9592e0@MainMenu@@SAXXZ
// Adapted bodies: none
#include "MainMenu_9592e0.h"

// Queues a show message (type 1) for the credits menu.
void MainMenu::Function9592e0()
{
    g_uiMessageQueue->AddMessage(g_interfaceStrings->creditsMenu, 1, nullptr);
}
