// Source exposure: mixed (community declarations; type names in the image; the pinned image listing; the sources of the included merged headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36d9e0 Function36d9e0
// CI hash: 0x36d9e0 ?Function36d9e0@@YA_NPEAV?$BSTSmartPointer@VBSAnimationGraphManager_36d9e0@@@@PEBD1PEAVTESObjectREFR@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_36d9e0.h"

// Sends an event with a text argument to every graph of a manager. The graphs are collected under the lock of the manager
// and the event is sent after that. False without a manager or a graph.
bool Function36d9e0(BSTSmartPointer<BSAnimationGraphManager_36d9e0>* a_manager, const char* a_eventName, const char* a_graphName, TESObjectREFR* a_ref)
{
    bool sent = false;
    if (*a_manager) {
        GraphSourceArray_36d9e0 sources(2);
        if (BSAnimationGraphManager_36d9e0* const manager = a_manager->get()) {
            bool found = false;
            {
                AutoMemContext  context(kMemoryContext3A);
                BSSpinLockGuard guard(manager->lock);
                for (std::uint32_t i = 0; i < manager->graphs.size(); ++i) {
                    const BSTSmartPointer<BShkbAnimationGraph_36d9e0>& graph = manager->graphs[i];
                    if (graph) {
                        sources.Add(graph.get());
                        found = true;
                    }
                }
            }
            if (found) {
                for (std::uint32_t i = 0; i < sources.size(); ++i) {
                    sources[i]->Send(GraphEvent_36d9e0(a_eventName, a_ref, a_graphName));
                }
                sent = true;
            }
        }
    }
    return sent;
}
