// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// Recipe reason: the comparison with the lower bound ignores unordered values, as the fast floating-point recipe allows; the precise recipe turns it round.
// 0xb0a110 hkbEventsFromRangeModifier::Update
// CI hash: 0xb0a110 ?Update@hkbEventsFromRangeModifier@@QEAAXAEBVhkbContext@@M@Z
// Adapted bodies: none.
#include "hkbEventsFromRangeModifier_b0a110.h"

// Finds the first range that reaches the input value, sends its event when it is due, and notes for every range whether it was the one.
void hkbEventsFromRangeModifier::Update(const hkbContext& a_context, float)
{
    if (eventRanges._ptr && eventRanges._ptr->eventData._size > 0) {
        const bool isAboveLowerBound = lowerBound <= inputValue;
        bool       found = false;
        for (std::int32_t i = 0; i < eventRanges._ptr->eventData._size; i++) {
            const hkbEventRangeData& range = eventRanges._ptr->eventData._data[i];
            if (inputValue <= range.upperBound && isAboveLowerBound && !found) {
                if (range.ShouldSend(wasActiveInPreviousFrame._data[i]) && range.event.id != -1) {
                    // RULE-EXCEPTION: R16, this is the choice of hkbContext::GetEventQueue; the bytes do not fit a call of that function.
                    hkbEventQueue* const    queue = a_context.eventQueue ? a_context.eventQueue : a_context.character->eventQueue;
                    const hkbBehaviorGraph& graph = *a_context.character->behaviorGraph;
                    queue->Enqueue(range.event, graph.GetNodeClone(this));
                }
                wasActiveInPreviousFrame._data[i] = true;
                found = true;
            } else {
                wasActiveInPreviousFrame._data[i] = false;
            }
        }
    }
}
