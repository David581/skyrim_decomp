// Source exposure: mixed (community declarations; the pinned image listing; bscore/MemoryManager.h and bscore/BSScrapArray.h, labelled there; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5fec90 Function5fec90
// CI hash: 0x5fec90 ?Function5fec90@@YAXPEAXV?$shared_ptr@UPayload5fec90@@@std@@V?$function@$$A6AXXZ@2@0@Z
// Adapted bodies: none.
#include "FreeFunction_5fec90.h"

// Makes a request and puts it at the end of the list of open requests.
void Function5fec90(void* a_owner, std::shared_ptr<Payload5fec90> a_payload, Callback5fec90 a_callback, void* a_context)
{
    Request5fec90* const request = new Request5fec90(a_owner, a_payload, a_callback, a_context);
    const std::uint32_t  index = g_requests3211b00.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&g_requests3211b00), g_requests3211b00._capacity, sizeof(Request5fec90*));
    // NOTE: original does not check whether the list could grow.
    g_requests3211b00[index] = request;
}
