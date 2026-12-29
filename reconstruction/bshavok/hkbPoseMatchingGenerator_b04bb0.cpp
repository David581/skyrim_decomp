// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; CommonLibSSE-NG declarations; CrashLogger PDB names; names from the 2013 symbol map and sibling sources through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb04bb0 hkbPoseMatchingGenerator::UpdateSync
// CI hash: 0xb04bb0 ?UpdateSync@hkbPoseMatchingGenerator@@QEAAXAEBVhkbContext@@AEAUhkbNodeInfo@@@Z
// Adapted bodies: none.
#include "hkbPoseMatchingGenerator_b04bb0.h"

// In play mode the generator reports its cycle like any blender generator. Otherwise it reports no cycle, and each active child gets
// an entry without a cycle and with a playback speed of zero. The current match is set back to local time zero once when that was asked for.
void hkbPoseMatchingGenerator::UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_nodeInfo)
{
    if (mode == kModePlay) {
        hkbBlenderGenerator::updateSync(a_context, a_nodeInfo);
        return;
    }
    a_context.character->behaviorGraph->Resolve(a_nodeInfo).syncInfo.Reset(1.0f);
    hkbBehaviorGraph* const graph = a_context.character->behaviorGraph;
    for (std::int32_t i = 0; i < children._size; i++) {
        if (childrenInternalStates._data[i].isActive) {
            graph->GetNodeInfo(children._data[i]->generator).syncInfo.Reset(0.0f);
            if (i == currentMatch && resetCurrentMatchLocalTime) {
                graph->Functionacdfe0(children._data[i]->generator, 0.0f);
                resetCurrentMatchLocalTime = false;
            }
        }
    }
}
