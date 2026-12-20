// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x786610 ProcessLists::ClearCachedFactionFightReactions
// Adapted bodies: none
#include "ProcessLists_786610.h"

// Clears the cached reactions of every live high-process actor, then the player's.
void ProcessLists::ClearCachedFactionFightReactions() const
{
    for (std::uint32_t i = 0; i < highActorHandles.size(); ++i) {
        const ActorRefPtr actor(highActorHandles[i]);
        if (actor) {
            actor->Function69cf00(false);
        }
    }
    g_player3230778->Function69cf00(false);
}
