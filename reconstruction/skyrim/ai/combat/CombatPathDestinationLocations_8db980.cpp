// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing; the sources of the included headers).
// Code origin: original, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8db980 CombatPathDestinationLocations::Function8db980
// CI hash: 0x8db980 ?Function8db980@CombatPathDestinationLocations@@QEAAXPEAVCombatPath@@@Z
// Adapted bodies: none
#include "CombatPathDestinationLocations_8db980.h"

// Gives the request of a path all destinations as goals, unless the first flag of the request is set.
void CombatPathDestinationLocations::Function8db980(CombatPath* a_path)
{
    CombatPathingRequestMultiGoal* const request = a_path->GetPathingRequest();
    if ((request->flags & CombatPathingRequestMultiGoal::kUnk1) == 0) {
        for (std::uint32_t i = 0; i < destinations.QSize(); ++i) {
            request->AddGoal(g_pathing31df208->MakePathingLocation(destinations[i].location), destinations[i].radius);
        }
        request->goal.location.flags |= kUnk2;
    }
}
