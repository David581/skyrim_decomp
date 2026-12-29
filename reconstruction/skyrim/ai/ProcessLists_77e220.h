// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessLists, Actor, ActorRefPtr: from skyrim/ai/ProcessLists_7866d0.h, labelled there
// NearbyActors: CRASHLOGGER_PDB(59818@2026.10.24); the class whose Contains reads the same two buffers (reconstruction/unmapped/support/NearbyActors_789820.h)
// NearbyActors::Add_7895f0, a_actor: GUESS(low)
// g_activeBuffer, g_counts: GUESS(low); the names the merged unit reconstruction/unmapped/support/NearbyActors_789820.h gives them
// UpdateNearbyActors, a_processLists: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim/ai/ProcessLists_7866d0.h"

// The list of actors near the player is kept twice: readers use the active buffer while the other
// one is filled.
extern std::uint32_t g_activeBuffer;
extern std::uint32_t g_counts[2];

class NearbyActors
{
public:
    // Inserts an actor into the inactive buffer by distance; ignores a null actor.
    static void Add_7895f0(Actor* a_actor);
};

void UpdateNearbyActors(ProcessLists* a_processLists);  // compared: 0x77e220
