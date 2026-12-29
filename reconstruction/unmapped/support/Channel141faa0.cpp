// Source exposure: mixed (type names in the pinned image, some only in included headers; CrashLogger PDB names, only in included headers; the pinned image listing and its exception data).
// Code origin: written from the pinned image listing over the merged Connection146b780.h and the callback classes of MovedCallback138d6f0.h; the reply follows NamedReply141c920 of the merged InlineReplyText_130c2d0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x141faa0 Channel141faa0::Send141faa0
// CI hash: 0x141faa0 ?Send141faa0@Channel141faa0@@QEAA?AVAsyncOperationProxy@bnet@@UPayload146b780@@AEBUQueueHandle141faa0@@$$QEAV?$MovedCallback138d6f0@UNumberReply138af90@bnet@@V?$InlineReplyText@$0CAA@@2@@@@Z
// Adapted bodies: none in this file
// relay: GUESS(low); the other names as labelled in the header
#include "Channel141faa0.h"

#include <utility>

// Sends the payload. The callback is moved to the heap and kept with its queue by a callback for the reply that the connection gives,
// which itself goes to no queue.
bnet::AsyncOperationProxy Channel141faa0::Send141faa0(Payload146b780 a_payload, const QueueHandle141faa0& a_queue, StreamReplyCallback138d6f0&& a_callback)
{
    StreamReplyRelay141faa0 relay{ a_queue, a_callback.MoveToHeap() };
    return Function1418970(a_payload, QueueHandle141faa0(), NamedReplyCallback141faa0(StreamReplyForwarder141faa0{ std::move(relay) }));
}
