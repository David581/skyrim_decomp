// Source exposure: mixed (community declarations, CrashLogger PDB names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from CommonLibSSE-NG and CrashLogger PDB as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9858b0 TrainingMenu::Function9858b0
// CI hash: 0x9858b0 ?Function9858b0@TrainingMenu@@SAXXZ
// Adapted bodies: none
#include "TrainingMenu_9858b0.h"

// Queues a hide message (type 3) for the training menu.
void TrainingMenu::Function9858b0()
{
    g_uiMessageQueue->AddMessage(g_interfaceStrings->trainingMenu, 3, nullptr);
}
