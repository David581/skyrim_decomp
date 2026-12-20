// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff12e0 BSFurnitureMarkerNode::Create
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSFurnitureMarkerNode_ff12e0.h"

// Builds a node and gives it the shared default name.
BSFurnitureMarkerNode* BSFurnitureMarkerNode::Create()
{
    BSFurnitureMarkerNode* node = new BSFurnitureMarkerNode;
    node->SetName(g_fixedString331d820);
    return node;
}
