// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x819730 CombatGroup::Function819730
// Adapted bodies: none
#include "CombatGroup_819730.h"

// Passes each member that still resolves to the group array's Function852bb0, then empties the
// member list.
void CombatGroup::Function819730()
{
    const std::uint32_t count = members.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        const ActorHandle    handle = members.data[i].memberHandle;
        const ActorPtr2676c0 actor(handle);
        if (actor) {
            g_combatGroups3254a78->Function852bb0(this, actor.get());
        }
    }
    members.clear();
}
