// Source exposure: mixed (the pinned image listing; the merged header GlobalLocations_ed1750.h, which draws on community headers, CrashLogger PDB names and the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; the location classes come from the merged header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xece570 UnregisterLocation_ece570
// CI hash: 0xece570 ?UnregisterLocation_ece570@@YAXPEAVLocation@BSResource@@@Z
// Adapted bodies: none.
#include "FreeFunction_ece570.h"

#include "bscore/BSSpinLockGuard_199fa0.h"

// Moves the first entry with this location to the free list and unmounts the location. A location that is not in the list is left alone.
void UnregisterLocation_ece570(BSResource::Location* a_location)
{
    BSResource::GlobalLocations* const locations = g_globalLocations331b558;
    BSSpinLockGuard guard(locations->lock);
    BSResource::GlobalLocations::Entry** link = &locations->head;
    bool found = false;
    while (!found && *link) {
        BSResource::GlobalLocations::Entry* const entry = *link;
        if (entry->location == a_location) {
            *link = entry->next;
            entry->next = locations->free;
            locations->free = entry;
            entry->location->Unmount();
            found = true;
        } else {
            link = &entry->next;
        }
    }
}
