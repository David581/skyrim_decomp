// Source exposure: mixed (community headers; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 sibling body named under Adapted bodies, with the merged array and smart pointers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x64be80 ChainExplosion::FindNextTarget
// Adapted bodies: ChainExplosion::FindNextTarget from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4_mbsscraparray-bstarray.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4_mbsscraparray-bstarray.cpp:432
#include "ChainExplosion_64be80.h"

#include <cfloat>

// The handle that names an actor. NOTE: original: the handle maker is called even where the actor is known to be null.
inline ActorHandle HandleOf(Actor* a_ref)
{
    std::uint32_t handle;
    CreateRefHandle17e4b0(&handle, a_ref);
    return ActorHandle(handle);
}

// Drops the current target, gathers the actors in range that may be hit next and sends the chain on to the one nearest to
// the dropped target (or to the explosion when there was none). False when nobody is left.
bool ChainExplosion::FindNextTarget()
{
    bool     found = false;
    NiPoint3 origin;
    origin.x = location.x;
    origin.y = location.y;
    origin.z = location.z;

    const ActorHandle handle = hCurrentTarget;
    ActorRefPtr       target(handle);
    if (target) {
        origin.x = target->location.x;
        origin.y = target->location.y;
        origin.z = target->location.z;
        origin.z += target->GetHeight() * 0.5f;
    }

    hCurrentTarget = HandleOf(nullptr);
    // NOTE: original: the handle added to the past targets is the one just cleared, not the one that named the dropped target.
    hPastTargets.Add(hCurrentTarget);

    Actor*           owner = GetOwnerActor();
    ActorScrapArray  actors(4);
    ActorTargetCheck filter(origin, owner, hPastTargets);
    g_processLists219e570->GetActorsWithinRangeOfPointFilter(origin, radius, actors, filter, false);

    if (actors.QSize()) {
        std::uint32_t closest = 0;
        float         closestDistance = FLT_MAX;
        for (std::uint32_t i = 0; i < actors.QSize(); ++i) {
            const float distance = actors[i]->GetDistanceSqFromPoint(origin);
            if (distance >= closestDistance) {
                continue;
            }
            closest = i;
            closestDistance = distance;
        }
        SetCurrentTarget(actors[closest]);
        found = true;
    }
    return found;
}
