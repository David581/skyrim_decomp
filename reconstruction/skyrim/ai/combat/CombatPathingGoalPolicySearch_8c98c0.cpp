// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8c98c0 CombatPathingGoalPolicySearch_8c98c0::Init
// CI hash: 0x8c98c0 ?Init@CombatPathingGoalPolicySearch_8c98c0@@QEAAXPEAVCombatNavmeshSearch_8c98c0@@@Z
// Adapted bodies: none
#include "CombatPathingGoalPolicySearch_8c98c0.h"

// Takes the grid map of the actor's combat group when none is set, and enters what the group has seen. Without a grid map the search fails.
void CombatPathingGoalPolicySearch_8c98c0::Init(CombatNavmeshSearch_8c98c0* a_search)
{
    if (!gridMap) {
        const BSPointerHandleSmartPointer<HandleManager18ff80<Actor_8c98c0>> actor(handle);
        if (actor && actor->combatController && actor->combatController->combatGroup) {
            gridMap = actor->combatController->combatGroup->gridMap;
        }
    }

    if (gridMap) {
        triangles = new SearchedTriangles_8c98c0(gridMap->GetCenter(), gridMap->GetRadius());
        gridMap->MarkSeenTriangles(triangles);
    } else {
        a_search->state = CombatNavmeshSearch_8c98c0::State::kFailed;
    }
}
