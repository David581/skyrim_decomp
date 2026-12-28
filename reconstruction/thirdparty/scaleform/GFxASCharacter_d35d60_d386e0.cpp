// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd386e0 GFxASCharacter_d35d60::AddEventHandler
// Adapted bodies: none
#include "GFxASCharacter_d35d60_d386e0.h"

// Adds a handler to the list of an event. The first one makes the list; the table keeps a copy of it.
void GFxASCharacter_d35d60::AddEventHandler(const EventKey_d35d60& a_event, const GASValue_d35d60& a_handler)
{
    EventHandlerList_d35d60* handlers = eventHandlers.Get(a_event.HandlerKey());
    if (!handlers) {
        // NOTE: original looks the list up under the reduced key, but keeps a new one under the full key
        handlers = new (this) EventHandlerList_d35d60;
        handlers->PushBack(a_handler);
        eventHandlers.Set(a_event, *handlers);
        delete handlers;
    } else {
        handlers->PushBack(a_handler);
    }
}
