// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ee850 MenuTopicManager::ProcessMenuOpenCloseEvent
// Adapted bodies: none
#include "MenuTopicManager_5ee850.h"

BSEventNotifyControl MenuTopicManager::ProcessMenuOpenCloseEvent(
    const MenuOpenCloseEvent*           a_event,
    BSTEventSource<MenuOpenCloseEvent>* a_eventSource)
{
    if (a_event->menuName == g_interfaceStrings->dialogueMenu && !a_event->opening) {
        const RefPtr17ebe0 speakerRef(speaker);
        if (speakerRef) {
            shutMenu = true;
        }
        closeInProgress = false;
    }

    return BSEventNotifyControl::kContinue;
}
