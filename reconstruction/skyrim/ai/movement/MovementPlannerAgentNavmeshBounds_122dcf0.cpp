// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x122dcf0 MovementPlannerAgentNavmeshBounds::SaveGame
// CI hash: 0x122dcf0 ?SaveGame@MovementPlannerAgentNavmeshBounds@@UEAAXAEAVBSPathingStreamWrite@@@Z
// Adapted bodies: none
#include "MovementPlannerAgentNavmeshBounds_122dcf0.h"

// Writes the state, two floats, the polygons with their number in front, and last the path.
void MovementPlannerAgentNavmeshBounds::SaveGame(BSPathingStreamWrite& a_stream)
{
    a_stream.Unk_04(eState);
    a_stream.Unk_01(unk44);
    a_stream.Unk_01(fTimeSinceLastRequest);
    WritePolygons(a_stream, polygons);
    a_stream.WritePath(path);
}
