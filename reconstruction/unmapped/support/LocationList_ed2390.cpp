// Source exposure: mixed (pinned image and its run-time type information, community declarations and sibling symbol names through included headers, with a Fallout 4 sibling similarity reported after drafting).
// Code origin: registration from the pinned image with an allocator adapted from bssystem/ArchiveStream_ec6be0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed2390 BSResource::LocationList_ed2390::Register
// CI hash: 0xed2390 ?Register@LocationList_ed2390@BSResource@@QEAAXPEAVLocation@2@I@Z
// Adapted bodies: AllocatedEntry::operator new in the header follows bssystem/ArchiveStream_ec6be0.h.
#include "LocationList_ed2390.h"

// Repositions the location by priority, keeping failed mounts on a separate list.
void BSResource::LocationList_ed2390::Register(Location* a_location, std::uint32_t a_priority)
{
    BSSpinLockGuard guard(lock);
    Entry* entry = nullptr;
    Entry** link = &head;
    while (*link && (*link)->priority < a_priority) {
        if ((*link)->location == a_location) {
            entry = *link;
            *link = entry->next;
        } else {
            link = &(*link)->next;
        }
    }
    Entry** insertion = link;
    while (!entry && *link) {
        if ((*link)->location == a_location) {
            entry = *link;
            *link = entry->next;
        } else {
            link = &(*link)->next;
        }
    }
    if (!entry) {
        entry = free;
        if (entry) {
            free = entry->next;
        } else {
            entry = new AllocatedEntry;
        }
    }
    if (entry) {
        if (Mount(a_location) != ErrorCode::kNone) {
            insertion = &pendingMount;
        }
        entry->location = a_location;
        entry->priority = a_priority;
        entry->next = *insertion;
        *insertion = entry;
    }
}
