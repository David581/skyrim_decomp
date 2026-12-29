// Source exposure: mixed (type names in the pinned image, some only in included headers; CrashLogger PDB names, only in included headers; the pinned image listing and its exception data).
// Code origin: written from the pinned image listing over the merged Connection146b780.h and the callback classes of MovedCallback138d6f0.h; the reply follows NamedReply141c920 of the merged InlineReplyText_130c2d0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file
// Channel141faa0, Function1418970, Send141faa0, connection: GUESS(low) STANDIN; Obj1418970 of the merged Obj1418970.h, declared again because it returns a plain value and takes untyped pointers
// NamedReply141faa0, unk00, unk08, unk10, name: GUESS(low) STANDIN; NamedReply141c920 of the merged InlineReplyText_130c2d0.h, declared again because that header has an InlineReplyText of its own
// NamedReplyCallback141faa0: GUESS(low); that the callback answers with this reply is a guess from the size and the start values
// StreamReplyRelay141faa0, StreamReplyForwarder141faa0, relay, queue, callback: GUESS(low) STANDIN; the merged Capture141e740 is a view of both, whose destructors at 0x141d7e0 and 0x141d350 have the same code
// QueueHandle141faa0, queues: GUESS(low) STANDIN; QueuesHandle12f11d0 of the merged FreeFunction_12f11d0.h is the same pointer, but has no way to start empty
// a_payload, a_queue, a_callback, a_argument: GUESS(low)
// MovedCallback138d6f0, StreamReplyCallback138d6f0, InlineReplyText, Payload146b780, Connection146b780, bnet::AsyncOperationProxy, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Connection146b780.h"
#include "InlineReplyText_145df90.h"
#include "MovedCallback138d6f0.h"
#include "UniquePtr.h"

// A response with three unknown values and a short text.
struct NamedReply141faa0
{
    void*                       unk00 = nullptr;  // 00
    std::uint64_t               unk08 = 0;        // 08
    std::uint16_t               unk10 = 0;        // 10
    bnet::InlineReplyText<0x50> name;             // 18
};
static_assert(offsetof(NamedReply141faa0, name) == 0x18, "NamedReply141faa0::name offset");
static_assert(sizeof(NamedReply141faa0) == 0x88, "NamedReply141faa0 size");

// The callback of a request whose reply has a short text. Table: 0x1b12e60.
using NamedReplyCallback141faa0 = MovedCallback138d6f0<NamedReply141faa0, bnet::InlineReplyText<0x200>>;
static_assert(sizeof(NamedReplyCallback141faa0) == 0x340, "NamedReplyCallback141faa0 size");

// Refers to the queues that finished callbacks are added to, or to none.
struct QueueHandle141faa0
{
    // Refers to no queues.
    QueueHandle141faa0() :
        queues(nullptr)
    {
    }

    void* queues;  // 00
};
static_assert(sizeof(QueueHandle141faa0) == 0x08, "QueueHandle141faa0 size");

// A callback that waits for another kind of reply, with the queue it is to be added to.
struct StreamReplyRelay141faa0
{
    QueueHandle141faa0                          queue;     // 00
    bnet::UniquePtr<StreamReplyCallback138d6f0> callback;  // 08
};
static_assert(sizeof(StreamReplyRelay141faa0) == 0x18, "StreamReplyRelay141faa0 size");

// What the new callback calls: turns the reply into the one that the kept callback waits for.
struct StreamReplyForwarder141faa0
{
    void operator()(NamedReplyCallback141faa0::Params&& a_argument);  // declared only

    StreamReplyRelay141faa0 relay;  // 00
};
static_assert(sizeof(StreamReplyForwarder141faa0) == 0x18, "StreamReplyForwarder141faa0 size");

// Sends requests over a connection.
class Channel141faa0
{
public:
    bnet::AsyncOperationProxy Function1418970(Payload146b780 a_payload, const QueueHandle141faa0& a_queue, const NamedReplyCallback141faa0& a_callback);  // callee at 0x1418970, declared only
    bnet::AsyncOperationProxy Send141faa0(Payload146b780 a_payload, const QueueHandle141faa0& a_queue, StreamReplyCallback138d6f0&& a_callback);  // compared: 0x141faa0

    Connection146b780* connection;  // 00
};
static_assert(sizeof(Channel141faa0) == 0x08, "Channel141faa0 size");
