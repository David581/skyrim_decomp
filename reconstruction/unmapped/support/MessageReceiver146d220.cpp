// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing over the merged Connection146b780.h, ReplyResult145f980.h and FixedVector1281c90.h of unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x146d220 MessageReceiver146d220::FinishMessage
// CI hash: 0x146d220 ?FinishMessage@MessageReceiver146d220@@QEAAXXZ
// Adapted bodies: none
// The names are as labelled in the header; received, message, size: GUESS(low)
#include "MessageReceiver146d220.h"

#include <cstring>
#include <utility>

// Copies the received message to the buffer, empties the store and hands the callback to its queue. When the buffer is too small, the
// callback gets an error and the size that is needed, and the message stays where it is.
void MessageReceiver146d220::FinishMessage()
{
    MessageBytes146d220&      received = source->received;
    const std::size_t         size = received.count;
    const std::uint8_t* const message = received.Data();
    if (size > capacity) {
        callback->params.result = kBufferTooSmall;
        callback->params.info = ErrorInfo146b780(Text_1b1d698);
        callback->SetResponse(MessageResponse146d220(nullptr, size));
    } else {
        if (size != 0) {
            std::memcpy(buffer, message, size);
        }
        callback->params.result = 0;
        callback->SetResponse(MessageResponse146d220(buffer, size));
        source->isReceiving = false;
        source->received.clear();
    }
    queue.Add(std::move(callback));
}
