// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: the refusal follows WebSocketOwner139aa40::RefuseDisconnected1397980 in the merged unmapped/support/WebSocketOwner139aa40_1397980 (CC0-1.0); offsets and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13977f0 Owner_13977f0::ReportError_13977f0
// CI hash: 0x13977f0 ?ReportError_13977f0@Owner_13977f0@@QEAA?AVAsyncOperationProxy@bnet@@PEAVCallbackQueue1435cf0@@PEBV?$Callback@Uvoid_t@bnet_std@@URefusal1397980@@@3@@Z
// Adapted bodies: the refusal, from RefuseDisconnected1397980 in the merged unmapped/support/WebSocketOwner139aa40_1397980.cpp (CC0-1.0)
// proxy, refusal: GUESS(low); the other names as labelled in the header
#include "Owner_13977f0.h"

#include <utility>

// Queues a copy of the callback that carries the error of a lost connection and its text, and returns an operation that has ended with that error.
bnet::AsyncOperationProxy Owner_13977f0::ReportError_13977f0(CallbackQueue1435cf0* a_queue, const TextCallback13977f0* a_callback)
{
    bnet::AsyncOperationProxy proxy(kDisconnectedError);
    auto refusal = a_callback->Clone();
    refusal->params.requestId = proxy.number;
    refusal->params.result = kDisconnectedError;
    refusal->params.info = Refusal1397980(Text_1b00840);
    a_queue->Add(std::move(refusal));
    return proxy;
}
