// Source exposure: mixed (the pinned image listing and its run-time type information; a sibling body named in the header, found by the origin check after drafting; the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing, with the map of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// thread, tracker: GUESS(low)
// 0xf02360 Functionf02360
// CI hash: 0xf02360 ?Functionf02360@@YAPEAVBSNiUpdateTracker@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_f02360.h"

// Returns the tracker of the calling thread; the first call makes the map, the first call of each thread its tracker.
BSNiUpdateTracker* Functionf02360()
{
    const unsigned long thread = GetCurrentThreadId();
    if (!g_map_f02560) {
        g_map_f02560 = new UpdateTrackerMap_f02560();
    }
    BSNiUpdateTracker* tracker;
    if (!g_map_f02560->GetAt(thread, tracker)) {
        tracker = new BSNiUpdateTracker();
        g_map_f02560->SetAt(thread, tracker);
    }
    return tracker;
}
