// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a7a90 BSTEventSink_BSGamerProfileEvent_::Handle
// Adapted bodies: none
#include "BSTEventSink_BSGamerProfileEvent__9a7a90.h"

// Handles gamer profile sign-out/change events by showing a notice if needed and updating menus.
std::uint32_t BSTEventSink_BSGamerProfileEvent_::Handle(const BSGamerProfileEvent* a_event, void*)
{
    if (a_event->GetEventType() == 1) {
        switch (a_event->GetEventState()) {
        case 2:
            ShowProfileMessageBox(g_profileMessage, nullptr, nullptr, 5, 10, g_profileOkLabel, nullptr);
            // Fall through to update menus.
        case 1:
            NotifyMenuChange(g_interfaceStrings->menuA, nullptr, g_interfaceStrings->menuB);
            break;
        }
    }
    return 0;
}
