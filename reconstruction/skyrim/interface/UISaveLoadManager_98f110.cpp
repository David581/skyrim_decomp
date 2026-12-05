// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x98f110 UISaveLoadManager::ProcessEvent
// Adapted bodies: none
#include "UISaveLoadManager_98f110.h"

// A successful step of either handled kind sends the matching message to the save/load menu.
BSEventNotifyControl UISaveLoadManager::ProcessEvent(const BGSSaveLoadManagerEvent* notice, BSTEventSource<BGSSaveLoadManagerEvent>* sender)
{
    switch (notice->operation) {
    case 0:
        if (notice->succeeded == 1) {
            Function116ec00(menuName, nullptr, 4);
        }
        break;
    case 4:
        if (notice->succeeded == 1) {
            Function116ec00(menuName, nullptr, 6);
        }
        break;
    }
    return BSEventNotifyControl::kContinue;
}
