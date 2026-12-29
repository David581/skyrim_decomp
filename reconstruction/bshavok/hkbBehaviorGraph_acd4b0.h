// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community declarations, run-time type information, reflection data and the Fallout 4 sibling).
// Code origin: written from the pinned image listing; the event queue follows hkbEventQueue of the merged hkbEventQueue_bd0690.h (reconstruction/bshavok/hkbEventQueue_bd0690.h, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph_acd4b0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbBehaviorGraph with two functions that the merged hkbBehaviorGraph.h does not declare
// Functionacd4b0, a_context, a_queue, a_event: GUESS(low); a placeholder, CrashLogger gives only an old-build address for it
// handleEventForActiveNodes: CRASHLOGGER_PDB(59818@2026.10.24); the parameters are read from the listing
// g_timerName19c0af0: GUESS(low); a timer name in the image, named by address
// hkbEventQueue_acd4b0, events, symbolIdMap, takesLocalIds, Dequeue, Translate, a_id, a_forReader, waiting: GUESS(low) STANDIN; members and Dequeue as in the merged hkbEventQueue_bd0690.h, whose hkbEventQueue is declared again because it keeps the flag as a plain bool and translates each direction in a function of its own
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbBehaviorGraph, hkbEvent, hkQueue, hkbSymbolIdMap, hkBool, hkTimerCommandAdd, g_timerEnd: from hkbBehaviorGraph.h, hkbEventQueue_bd0690.h, hkbSymbolIdMap.h, hkBool.h and hkbWorld_ad98a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "bshavok/hkbBehaviorGraph.h"
#include "bshavok/hkbEventQueue_bd0690.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

class hkbContext;

extern const char g_timerName19c0af0[];

// The events that wait for a graph.
class hkbEventQueue_acd4b0
{
public:
    // Takes the first event out, with its number translated for the reader.
    void Dequeue(hkbEvent& a_event)
    {
        hkbEvent waiting;
        events.Dequeue(waiting);
        a_event.id = Translate(waiting.id, true);
        a_event.payload = waiting.payload;
        a_event.sender = waiting.sender;
    }

    hkQueue<hkbEvent> events;         // 00
    hkbSymbolIdMap*   symbolIdMap;    // 18
    hkBool            takesLocalIds;  // 20

private:
    // Translates a number between the graph's own numbers and the shared ones. The flag tells which of the two the senders use; a reader
    // uses the other one. A negative number stays as it is.
    // RULE-EXCEPTION: R16, the second step is hkbSymbolIdMap::ToLocal with the test the other way round; the bytes do not fit that function.
    std::int32_t Translate(std::int32_t a_id, bool a_forReader) const
    {
        if (!symbolIdMap) {
            return a_id;
        }
        if (takesLocalIds ^ a_forReader) {
            return symbolIdMap->ToShared(a_id);
        }
        return a_id < 0 ? a_id : static_cast<std::int32_t>(symbolIdMap->localIds.Find(a_id + 1, static_cast<std::uint64_t>(-1)));
    }
};
static_assert(offsetof(hkbEventQueue_acd4b0, symbolIdMap) == 0x18, "hkbEventQueue_acd4b0::symbolIdMap offset");
static_assert(offsetof(hkbEventQueue_acd4b0, takesLocalIds) == 0x20, "hkbEventQueue_acd4b0::takesLocalIds offset");

class hkbBehaviorGraph_acd4b0 : public hkbBehaviorGraph
{
public:
    // Hands every event that waits in the queue to the active nodes.
    void Functionacd4b0(const hkbContext& a_context, hkbEventQueue_acd4b0& a_queue);  // compared: 0xacd4b0

    void handleEventForActiveNodes(const hkbContext& a_context, const hkbEvent& a_event);  // callee at 0xacfc70
};
