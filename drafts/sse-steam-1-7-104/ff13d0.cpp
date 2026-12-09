// Near miss: 92.04% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff13d0 BSFurnitureMarkerNode::FindBSFurnitureMarkerNode
// Adapted bodies: none
#include "include/ff13d0/BSFurnitureMarkerNode_ff13d0.h"

BSFurnitureMarkerNode* BSFurnitureMarkerNode::FindBSFurnitureMarkerNode(NiObjectNET* holder)
{
    BSFurnitureMarkerNode* marker = nullptr;
    if (holder) {
        NiExtraData* const extra = holder->GetExtraData(g_furnitureMarkerKey332e398);
        if (extra) {
            marker = CastToMarker(extra);
        }
    }
    return marker;
}
