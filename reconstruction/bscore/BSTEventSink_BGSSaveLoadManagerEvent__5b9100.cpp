// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5b9100 BSTEventSink_BGSSaveLoadManagerEvent_::Handle
// Adapted bodies: none
#include "BSTEventSink_BGSSaveLoadManagerEvent__5b9100.h"

BSEventNotifyControl BSTEventSink_BGSSaveLoadManagerEvent_::Handle(
    const BGSSaveLoadManagerEvent* a_event,
    void*                          a_source)
{
    if (a_event->eventType != 3U) {
        if (a_event->isFinished) {
            // Decrement the active save/load operation counter atomically.
            if (_InterlockedDecrement(&activeCount) == 0) {
                g_uiMessageQueue->AddMessage(g_interfaceStrings->saveLoadMenu, UI_MESSAGE_TYPE::kHide, nullptr);
            }
        } else {
            // Increment the active save/load operation counter atomically.
            if (_InterlockedIncrement(&activeCount) == 1) {
                g_uiMessageQueue->AddMessage(g_interfaceStrings->saveLoadMenu, UI_MESSAGE_TYPE::kShow, nullptr);
            }
        }
    }

    return BSEventNotifyControl::kContinue;
}
