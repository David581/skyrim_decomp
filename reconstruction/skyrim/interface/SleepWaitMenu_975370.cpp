// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x975370 SleepWaitMenu::Function975370
// CI hash: 0x975370 ?Function975370@SleepWaitMenu@@SAXXZ
// Adapted bodies: none
#include "SleepWaitMenu_975370.h"

// Queues a hide message (type 3) for the sleep/wait menu.
void SleepWaitMenu::Function975370()
{
    g_uiMessageQueue->AddMessage(g_interfaceStrings->sleepWaitMenu, 3, nullptr);
}
