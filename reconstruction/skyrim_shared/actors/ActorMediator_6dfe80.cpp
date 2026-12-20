// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6dfe80 ActorMediator::ProcessEvent
// Adapted bodies: none
#include "ActorMediator_6dfe80.h"

// Applies the entry the event makes, then hands the event on to the callback when there is one.
BSEventNotifyControl ActorMediator::ProcessEvent(const void* a_event, void* a_eventSource)
{
    ActorMediatorEntry* entry = CreateMediatorEntry(a_event, a_eventSource);
    if (entry) {
        Apply(entry);
        delete entry;
    }
    if (callback) {
        return callback(a_event, a_eventSource);
    }
    return BSEventNotifyControl::kContinue;
}
