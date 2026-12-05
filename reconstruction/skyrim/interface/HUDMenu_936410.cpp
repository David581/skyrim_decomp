// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x936410 HUDMenu::ProcessEvent
// Adapted bodies: none
#include "HUDMenu_936410.h"

// Outside dialogue, a change of the movement control enters or leaves the movement-disabled HUD mode.
BSEventNotifyControl HUDMenu::ProcessEvent(const UserEventEnabledEvent* notice, BSTEventSource<UserEventEnabledEvent>* sender)
{
    if (!g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->dialogueMenu)) {
        if (!(notice->currentFlags & 1)) {
            if (notice->previousFlags & 1) {
                SendHUDMessage::PushHUDMode(g_movementDisabledMode1976bb8, true);
            }
        } else {
            SendHUDMessage::PushHUDMode(g_movementDisabledMode1976bb8, false);
        }
    }
    return BSEventNotifyControl::kContinue;
}
