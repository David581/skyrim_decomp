// Source exposure: mixed (the pinned image listing; its run-time type information; community and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// PathingCallbackMap_9c1c40, ScatterTableIterator_9ba710, SkyrimScript::PathingCallbackMgr: from the included headers, labelled there
// entry, left: GUESS(low)
#pragma once

#include "PathingCallbackMgr_9c1c40.h"
#include "PathingCallbackMgr_9c2260.h"
#include "bscore/ScatterTableIterator_9ba710.h"

// Ends the callbacks of all used entries and marks the entries as free; the block goes too when that is asked for.
inline void PathingCallbackMap_9c1c40::Clear(DiscardFunction a_discard, bool a_freeStorage)
{
    if (entries) {
        ScatterTableIterator_9ba710<PathingCallbackEntry_9c1c40> entry(entries);
        std::uint32_t                                            left = capacity;
        while (left--) {
            if (entry->next) {
                a_discard(&entry->key, &entry->callback);
                entry->next = nullptr;
                entry->callback.~LatentPathingCallback();
            }
            ++entry;
        }
        if (a_freeStorage) {
            GetMemoryManager()->Deallocate(entries, false);
            capacity = 0;
            entries = nullptr;
        }
    } else {
        capacity = 0;
    }
    freeCount = capacity;
    lastFree = capacity;
}
