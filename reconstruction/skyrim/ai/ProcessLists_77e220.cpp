// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the walk over the high actors has the form of reconstruction/skyrim/ai/ProcessLists_7866d0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77e220 UpdateNearbyActors
// CI hash: 0x77e220 ?UpdateNearbyActors@@YAXPEAVProcessLists@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "ProcessLists_77e220.h"

// Refills the inactive nearby actor buffer from the high actors, then makes it the active one.
void UpdateNearbyActors(ProcessLists* a_processLists)
{
    g_counts[1 - g_activeBuffer] = 0;
    for (std::uint32_t i = 0; i < a_processLists->highActorHandles.size(); ++i) {
        const ActorRefPtr actor(a_processLists->highActorHandles[i]);
        NearbyActors::Add_7895f0(actor.get());
    }
    // Readers on other threads pick the buffer by this word, so it is switched atomically.
    _InterlockedExchange(reinterpret_cast<volatile long*>(&g_activeBuffer), 1 - g_activeBuffer);
}
