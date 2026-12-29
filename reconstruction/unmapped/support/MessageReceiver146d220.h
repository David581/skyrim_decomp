// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing over the merged Connection146b780.h, ReplyResult145f980.h and FixedVector1281c90.h of unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file
// MessageReceiver146d220, MessageSource146d220, MessageCallback146d220, MessageResponse146d220: GUESS(low) STANDIN; the classes are not identified. The merged unmapped/wrappers/FreeFunction_1466690.h has the first two as Host1466690 and Inner1466690, without the members used here
// FinishMessage, SetResponse, Data, kBufferTooSmall, Text_1b1d698: GUESS(low)
// source, buffer, capacity, queue, callback, received, isReceiving, bytes, size, unk10, text, unk00, unk000, unk2220: GUESS(low)
// a_response, a_bytes, a_size: GUESS(low)
// bnet::Callback, bnet::UniquePtr, ErrorInfo146b780, Unk1397980, FixedVector1281c90, Text145f980: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Connection146b780.h"
#include "FixedVector1281c90.h"
#include "ReplyResult145f980.h"

// The text that is reported when a message does not fit; it is not reproduced.
extern "C" const char Text_1b1d698[];

// The error of a message that is longer than the buffer for it. That it is about the size of the buffer follows from its text.
constexpr std::uint64_t kBufferTooSmall = 0x1000000000003;

// Where a message is and how long it is. The merged Response145f980 has the same members, but no constructor.
struct MessageResponse146d220
{
    // Starts with the message; unk10 is left as it is and the text is empty.
    MessageResponse146d220(void* a_bytes, std::size_t a_size) :
        bytes(a_bytes),
        size(a_size)
    {
    }

    void*         bytes;  // 00
    std::size_t   size;   // 08
    std::uint16_t unk10;  // 10
    Text145f980   text;   // 18
};
static_assert(offsetof(MessageResponse146d220, text) == 0x18, "MessageResponse146d220::text offset");
static_assert(sizeof(MessageResponse146d220) == 0x88, "MessageResponse146d220 size");

// The callback that is told about the message.
class MessageCallback146d220 : public bnet::Callback<MessageResponse146d220, ErrorInfo146b780>
{
public:
    // Keeps the response and marks the reply as ready. The merged ReplyResult145f980 has it for an unnamed class.
    void SetResponse(MessageResponse146d220&& a_response);  // callee at 0x145f980
};
static_assert(offsetof(MessageCallback146d220, params.response) == 0x80, "MessageCallback146d220 response offset");
static_assert(offsetof(MessageCallback146d220, params.result) == 0x108, "MessageCallback146d220 result offset");
static_assert(offsetof(MessageCallback146d220, params.info) == 0x110, "MessageCallback146d220 info offset");

// The bytes that a connection has received so far.
class MessageBytes146d220 : public FixedVector1281c90<std::uint8_t, 0x1000>
{
public:
    // Returns the first byte, wherever the bytes are.
    std::uint8_t* Data()
    {
        return heap.empty() ? local() : heap.data();
    }
};
static_assert(sizeof(MessageBytes146d220) == 0x1020, "MessageBytes146d220 size");

// The connection that the message comes from. Partial view.
struct MessageSource146d220
{
    std::uint8_t         unk000[0x1200];  // 0000
    MessageBytes146d220  received;        // 1200
    std::uint8_t         unk2220;         // 2220
    bool                 isReceiving;     // 2221, set before the function here is called and cleared by it
};
static_assert(offsetof(MessageSource146d220, received) == 0x1200, "MessageSource146d220::received offset");
static_assert(offsetof(MessageSource146d220, isReceiving) == 0x2221, "MessageSource146d220::isReceiving offset");

// The step of a connection that reads one message.
class MessageReceiver146d220
{
public:
    // Copies the received message to the buffer and hands the callback to its queue.
    void FinishMessage();  // compared: 0x146d220

    std::uint8_t                            unk00[0x40];  // 00
    MessageSource146d220*                   source;       // 40
    void*                                   buffer;       // 48
    std::size_t                             capacity;     // 50, of the buffer
    Unk1397980                              queue;        // 58
    bnet::UniquePtr<MessageCallback146d220> callback;     // 60
};
static_assert(offsetof(MessageReceiver146d220, source) == 0x40, "MessageReceiver146d220::source offset");
static_assert(offsetof(MessageReceiver146d220, callback) == 0x60, "MessageReceiver146d220::callback offset");
