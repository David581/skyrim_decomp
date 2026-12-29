// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: the refusal follows WebSocketOwner139aa40::RefuseDisconnected1397980 in the merged unmapped/support/WebSocketOwner139aa40_1397980 (CC0-1.0); offsets and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x146b780 Connection146b780::Send146b780
// CI hash: 0x146b780 ?Send146b780@Connection146b780@@QEAA?AVAsyncOperationProxy@bnet@@UPayload146b780@@PEAVCallbackQueue1435cf0@@PEBV?$Callback@UResponse146b780@@UErrorInfo146b780@@@3@@Z
// 0x146d580 Connection146b780::Send146d580
// CI hash: 0x146d580 ?Send146d580@Connection146b780@@QEAA?AVAsyncOperationProxy@bnet@@UPayload146b780@@PEAVCallbackQueue1435cf0@@PEBV?$Callback@Uvoid_t@bnet_std@@UErrorInfo146b780@@@3@@Z
// Adapted bodies: the refusal, from RefuseDisconnected1397980 in the merged unmapped/support/WebSocketOwner139aa40_1397980.cpp (CC0-1.0)
// locked, proxy, refusal: GUESS(low); the other names as labelled in the header
#include "Connection146b780.h"

#include <utility>

// Passes the request on to the sender while there is one. Otherwise queues a copy of the callback that carries the error of a lost
// connection and its text, and returns an operation that has ended with that error.
bnet::AsyncOperationProxy Connection146b780::Send146b780(Payload146b780 a_payload, CallbackQueue1435cf0* a_queue, const ResponseCallback146b780* a_callback)
{
    const LockedSender146b780 locked = Lock1467070();
    if (locked.sender) {
        return locked.sender->Slot01(a_payload, a_queue, a_callback);
    } else {
        bnet::AsyncOperationProxy proxy(kDisconnectedError);
        auto refusal = a_callback->Clone();
        refusal->params.requestId = proxy.number;
        refusal->params.result = kDisconnectedError;
        refusal->params.info = ErrorInfo146b780(Text_1b00840);
        a_queue->Add(std::move(refusal));
        return proxy;
    }
}

// Does the same as Send146b780 for a request without a response, which goes to the next slot of the sender.
bnet::AsyncOperationProxy Connection146b780::Send146d580(Payload146b780 a_payload, CallbackQueue1435cf0* a_queue, const EmptyCallback146b780* a_callback)
{
    const LockedSender146b780 locked = Lock1467070();
    if (locked.sender) {
        return locked.sender->Slot02(a_payload, a_queue, a_callback);
    } else {
        bnet::AsyncOperationProxy proxy(kDisconnectedError);
        auto refusal = a_callback->Clone();
        refusal->params.requestId = proxy.number;
        refusal->params.result = kDisconnectedError;
        refusal->params.info = ErrorInfo146b780(Text_1b00840);
        a_queue->Add(std::move(refusal));
        return proxy;
    }
}
