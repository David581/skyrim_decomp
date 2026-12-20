// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b9020 BSTEventSink_BSSystemEvent_::Handle
// Adapted bodies: none
#include "BSTEventSink_BSSystemEvent__5b9020.h"

std::int32_t BSTEventSink_BSSystemEvent_::Handle(const BSSystemEvent* a_event, void* a_eventSource)
{
    (void)a_eventSource;
    switch (a_event->eventType) {
    case 5: {
        // Atomically increment active counter and trigger event on first entrant.
        const long count = _InterlockedIncrement(&refCount);
        if (count == 1) {
            PostSystemEvent(g_eventTarget, &g_eventQueue->sinkData, static_cast<std::uint32_t>(count), 0);
        }
        break;
    }
    case 6:
        // Atomically decrement active counter and trigger event when last leaves.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            PostSystemEvent(g_eventTarget, &g_eventQueue->sinkData, 3, 0);
        }
        break;
    default:
        break;
    }
    return 0;
}
