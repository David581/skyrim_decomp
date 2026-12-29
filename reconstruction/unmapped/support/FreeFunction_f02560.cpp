// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and its run-time type information; through the included merged header, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing, with the map of the included merged header.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf02560 Functionf02560

#include "FreeFunction_f02560.h"

// Deletes every tracker in g_map_f02560 and clears the map if there is one.
void Functionf02560()
{
    if (g_map_f02560 != nullptr) {
        UpdateTrackerMap_f02560::value_type* pos = g_map_f02560->GetFirstPos();
        while (pos != nullptr) {
            unsigned long      thread;
            BSNiUpdateTracker* tracker = nullptr;
            g_map_f02560->GetNext(pos, thread, tracker);
            delete tracker;
        }
        g_map_f02560->RemoveAll();
    }
}
