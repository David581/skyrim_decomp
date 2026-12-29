// Source exposure: mixed (the image's run-time type information; the pinned image listing; through the included headers: community headers, CrashLogger PDB names, sibling game-code names and bodies, 2013 map names; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the array, the movement state and the box with points come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x122d770 MovementPlannerAgentNavmeshBounds::Slot02
// CI hash: 0x122d770 ?Slot02@MovementPlannerAgentNavmeshBounds@@UEAAXPEBXPEBUPlannerRequest122d770@@@Z
// Adapted bodies: none
#include "MovementPlannerAgentNavmeshBounds_122d770.h"

// Appends copies of the agent's obstacles to the request's list when slot 0x13 of the movement state answers true.
// NOTE: original does not use whether there was memory for them.
void MovementPlannerAgentNavmeshBounds::Slot02(const void*, const PlannerRequest122d770* a_request)
{
    if (movementState->Unk_13()) {
        obstacles.AppendTo(*a_request->obstacles);
    }
}
