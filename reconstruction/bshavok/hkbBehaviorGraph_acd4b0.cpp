// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community declarations, run-time type information, reflection data and the Fallout 4 sibling).
// Code origin: written from the pinned image listing; the event queue follows hkbEventQueue of the merged hkbEventQueue_bd0690.h (reconstruction/bshavok/hkbEventQueue_bd0690.h, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// numEvents, i: GUESS(low)
// 0xacd4b0 hkbBehaviorGraph_acd4b0::Functionacd4b0
// CI hash: 0xacd4b0 ?Functionacd4b0@hkbBehaviorGraph_acd4b0@@QEAAXAEBVhkbContext@@AEAVhkbEventQueue_acd4b0@@@Z
// Adapted bodies: hkbEventQueue_acd4b0::Dequeue and Translate, from hkbEventQueue::Dequeue and TranslateBack of the merged hkbEventQueue_bd0690.h (reconstruction/bshavok/hkbEventQueue_bd0690.h, MIT).
#include "hkbBehaviorGraph_acd4b0.h"

// Takes the events that wait now out of the queue, one by one, and hands them to the active nodes. Events that are added meanwhile stay in the
// queue. The whole step is timed.
void hkbBehaviorGraph_acd4b0::Functionacd4b0(const hkbContext& a_context, hkbEventQueue_acd4b0& a_queue)
{
    hkTimerCommandAdd(g_timerName19c0af0);
    const std::int32_t numEvents = a_queue.events._elementsInUse;
    for (std::int32_t i = 0; i < numEvents; ++i) {
        hkbEvent waiting;
        a_queue.Dequeue(waiting);
        handleEventForActiveNodes(a_context, waiting);
    }
    hkTimerCommandAdd(g_timerEnd);
}
