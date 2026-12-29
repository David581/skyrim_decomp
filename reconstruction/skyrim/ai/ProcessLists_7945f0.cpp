// Source exposure: mixed (the pinned image listing; community declarations; the sources of the included headers).
// Code origin: the work on one actor follows the merged unmapped/support/FreeFunction_7948d0.cpp; the loop is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7945f0 ProcessLists::Function7945f0
// CI hash: 0x7945f0 ?Function7945f0@ProcessLists@@QEAAXPEAUCollector_7948d0@@@Z
// Adapted bodies: none; the header names the merged unit whose types this file uses.
#include "ProcessLists_7945f0.h"

// Adds a node with the place, speed and size of every actor in the high process to the collector.
void ProcessLists::Function7945f0(Collector_7948d0* a_collector)
{
    for (std::uint32_t i = 0; i < highActorHandles.QSize(); ++i) {
        ActorHandle_7948d0       handle = highActorHandles[i];
        const ActorRefPtr_7948d0 actor(handle);
        if (actor) {
            const std::uint32_t   index = a_collector->nodes->Add();
            ActorState_7948d0*    state = &actor->actorStateC0;
            const std::uint32_t   id = state->GetId_01();
            const float           val1 = state->GetFloat_09();
            const float           val2 = state->GetFloat_05();
            AvoidanceNode_7948d0& node = (*a_collector->nodes)[index];
            node.id20 = id;
            node.pos00 = actor->pos54;
            node.val24 = val1;
            node.val28 = val2;
            state->ComputeVelocity_11d5f80(&node.vel0C, false);
            g_avoidanceManager_324f0a8->RegisterNode_02(id, val1, val2, &node.unk18);
        }
    }
}
