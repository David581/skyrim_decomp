// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; a Fallout 4 sibling declaration through hkbEventQueue_bd0690.h; a name from momusdigital/f4_decomp@ac7151ed).
// Code origin: original reconstruction from the pinned image listing; the declaration of hkbClipGenerator is that of bshavok/hkbClipGenerator_ae9b60.h, cut down.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// Recipe reason: the comparison with the begin time ignores unordered values, as the fast floating-point recipe allows; the precise recipe turns it round.
// 0xae9d30 hkbClipGenerator::processAcyclicTriggers
// CI hash: 0xae9d30 ?processAcyclicTriggers@hkbClipGenerator@@QEAAXMMAEAVhkbEventQueue@@AEBVhkbContext@@@Z
// Adapted bodies: none.
#include "hkbClipGenerator_ae9d30.h"

// Sends every acyclic trigger from a_beginTime up to, but not including, a_endTime, unless the graph marks its event as silent.
// NOTE: original sends nothing at all when the graph has no data.
void hkbClipGenerator::processAcyclicTriggers(float a_beginTime, float a_endTime, hkbEventQueue& a_eventQueue, const hkbContext& a_context)
{
    if (triggers._ptr && triggers._ptr->triggers._size > 0) {
        const std::int32_t                count = triggers._ptr->triggers._size;
        const hkbBehaviorGraphData* const graphData = a_context.behavior->data._ptr;
        const bool                        hasGraphData = graphData != nullptr;
        for (std::int32_t i = 0; i < count; i++) {
            const hkClipTrigger& trigger = triggers._ptr->triggers._data[i];
            const std::int32_t   id = trigger.event.id;
            if (trigger.acyclic && hasGraphData && !GetEventInfo(*graphData, id).IsSilent() && a_beginTime <= trigger.localTime &&
                a_endTime > trigger.localTime) {
                const hkbBehaviorGraph& graph = *a_context.character->behaviorGraph;
                a_eventQueue.Enqueue(trigger.event, graph.GetNodeClone(this));
            }
        }
    }
}
