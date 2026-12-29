// Source exposure: mixed (the pinned image listing; community headers; Fallout 4 PDB hints and sibling sources through the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3c9480 Function3c9480
// CI hash: 0x3c9480 ?Function3c9480@@YAPEAUThreadSlots_3c9480@@XZ
// Adapted bodies: none
#include "FreeFunction_3c9480.h"

#include <intrin.h>

// Returns the slots of the running thread. The first call makes them and adds them to the list of all threads.
ThreadSlots_3c9480* Function3c9480()
{
    if (!g_threadSlots_tls_0x668) {
        AutoMemContext context(kSlotsContext);
        g_threadSlots_tls_0x668 = new ThreadSlotsNode_3c9480();
        ThreadSlotsNode_3c9480* found = g_threadSlotsList31e0460;
        ThreadSlotsNode_3c9480* expected;
        do {
            expected = found;
            g_threadSlots_tls_0x668->next = expected;
            found = static_cast<ThreadSlotsNode_3c9480*>(_InterlockedCompareExchangePointer(  // atomic, as other threads add nodes too
                reinterpret_cast<void* volatile*>(&g_threadSlotsList31e0460), g_threadSlots_tls_0x668, expected));
        } while (found != expected);
    }
    return ThreadSlotsNode_3c9480::SlotsOf(g_threadSlots_tls_0x668);
}
