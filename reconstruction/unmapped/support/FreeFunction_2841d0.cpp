// Source exposure: mixed (the pinned image listing; the sources of the included shared headers: community declarations, CrashLogger PDB names, sibling sources, sibling symbol data).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2841d0 Function2841d0
// CI hash: 0x2841d0 ?Function2841d0@@YAXXZ
#include "FreeFunction_2841d0.h"

// Ends the fights of the player's followers, stops them and sets their last update back by an hour.
void Function2841d0()
{
    constexpr std::uint32_t kFollowerContext = 0x69;

    ScopedMemoryContext    context(kFollowerContext);
    ActorHandleList_2841d0 followers;
    static_cast<ProcessLists_2841d0*>(g_processLists219e570)->Function782c90(g_player3230778, followers);
    for (ActorHandleArray::Iterator it = followers.Begin(); followers.End() != it; ++it) {
        const ActorRefPtr actor(*it);
        if (actor) {
            if (actor->IsInCombat()) {
                actor->StopCombat();
            }
            static_cast<Actor_2841d0*>(actor.get())->Function6a6050(1.0f);
            AIProcess* const process = actor->currentProcess;
            if (process) {
                process->hourLastProcessed = g_calendar21a05d0->GetHour() - 1.0f;
            }
        }
    }
}
