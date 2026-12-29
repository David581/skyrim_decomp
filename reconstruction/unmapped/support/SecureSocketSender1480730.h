// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged SecureSocketHandle1480100, Socket147b750 and SocketConnect1479180 of unmapped/support (this project, CC0-1.0); the refusal, IsClosed and Send follow the first two, the order of the constructor the third.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SecureSocketSender1480730::Send1480730 and Send14809a0, IsClosed and SecureSocketJob1480730::IsReady and IsClosed, and the job's Send, from SecureSocketHandle1480100 and SecureSocketJob1480100 (unmapped/support/SecureSocketHandle1480100.h and .cpp); the constructor of SecureSend1480730, from SocketSend147b750 (unmapped/support/Socket147b750.h).
// SecureSocketSender1480730: GUESS(low) STANDIN; the class that SecureSocketHandle1480100.h has as SecureSocketHandle1480100, declared again because that one points at a job whose children are of the type PrimaryBase130a390
// SecureSocketJob1480730, SocketJobAdder1480730, Slot00: GUESS(low) STANDIN; the class that SecureSocketHandle1480100.h has as SecureSocketJob1480100, declared again because that one takes children of the type PrimaryBase130a390, which has no constructor that sets its members, and keeps the record sizes in filler
// SecureSend1480730: GUESS(low) STANDIN; the class that Object1481a20.h has as Object1481fb0, declared again because that one has no constructor, a base without one and untyped pointers
// RecordSizes1480730, RecordBuffer1480730: GUESS(low) STANDIN; the first is known from the function at 0x1486f70, which adds the header and the trailer to the bytes that it sends
// Send1480730, Send14809a0, Send, IsReady, IsClosed, Delete, Slot02, Slot03, Slot05, Slot06, AsyncSlot00, AsyncSlot01: GUESS(low)
// header, trailer, maximumBytes, unk0C, unk10, begin, end, capacity, length, characters: GUESS(low)
// socket, session, context, sizes, bytes, record, queue, callback, operation, bytesLeft: GUESS(low)
// unk20, releaseSocket, credentials, received, unk1228, unk1238, unk1240, closedFlag, unk1258, readyFlag, job, proxy, reply: GUESS(low)
// a_socket, a_session, a_context, a_sizes, a_bytes, a_queue, a_callback, a_job, a_child, a_unk: GUESS(low)
// SocketOperation1479180, SocketNode1479180, GetId, Owner147b3e0, Target147b3e0, Function147b3c0, Session1481dc0, Pending1481dc0, CredentialsHandle1481dc0, ContextHandle1481dc0, MessageBuffer1481dc0, CallbackQueue1435cf0, TextCallback1435cf0, BufferSpan_146d810, MakeOperationJob_146d810, ReleaseCheck1480100, kSocketClosedError, AsyncOperationProxy, bnet::AsyncOperationProxy, bnet::UniquePtr, bnet::BaseCallback: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "CallbackOperation1435cf0.h"
#include "FreeFunction_146d810.h"
#include "FreeFunction_147b3c0.h"
#include "SecureSocketHandle1480100.h"
#include "SocketConnect1479180.h"
#include "UniquePtr.h"

// How the records of a secure connection are laid out. guess: the stream sizes that the security interface of the system reports.
struct RecordSizes1480730
{
    std::uint32_t header;        // 00, the bytes in front of the message
    std::uint32_t trailer;       // 04, the bytes behind it
    std::uint32_t maximumBytes;  // 08, how much of a message fits in one record
    std::uint32_t unk0C;         // 0C
    std::uint32_t unk10;         // 10
};
static_assert(sizeof(RecordSizes1480730) == 0x14, "RecordSizes1480730 size");

// The record that is being sent: in place, or in a heap block.
struct RecordBuffer1480730
{
    // Starts empty. The room in place is left as it is.
    RecordBuffer1480730() :
        begin(nullptr),
        end(nullptr),
        capacity(nullptr),
        length(0)
    {
    }

    ~RecordBuffer1480730();  // callee at 0x1461830, declared only

    char*       begin;               // 0000
    char*       end;                 // 0008
    char*       capacity;            // 0010
    std::size_t length;              // 0018
    char        characters[0x1000];  // 0020
};
static_assert(offsetof(RecordBuffer1480730, characters) == 0x20, "RecordBuffer1480730::characters offset");
static_assert(sizeof(RecordBuffer1480730) == 0x1020, "RecordBuffer1480730 size");

// A job that sends bytes, which someone else keeps, through a secure connection, one record after the other. Tables: 0x1b20b78 and 0x1b20bb0.
class SecureSend1480730 : public SocketOperation1479180, public SocketNode1479180
{
public:
    // Copies the callback and gives the copy the number of this operation. The queue comes by reference.
    SecureSend1480730(const Owner147b3e0& a_socket, Session1481dc0* a_session, ContextHandle1481dc0& a_context,
                      const RecordSizes1480730& a_sizes, const BufferSpan_146d810& a_bytes, const CallbackQueue1435cf0& a_queue,
                      const TextCallback1435cf0& a_callback) :
        socket(&a_socket),
        session(a_session),
        context(&a_context),
        sizes(&a_sizes),
        bytes(a_bytes),
        queue(a_queue),
        callback(a_callback.Clone()),
        bytesLeft(bytes.size)
    {
        callback->params.requestId = GetId();
    }

    // The same, but moves the callback.
    SecureSend1480730(const Owner147b3e0& a_socket, Session1481dc0* a_session, ContextHandle1481dc0& a_context,
                      const RecordSizes1480730& a_sizes, const BufferSpan_146d810& a_bytes, const CallbackQueue1435cf0& a_queue,
                      TextCallback1435cf0&& a_callback) :
        socket(&a_socket),
        session(a_session),
        context(&a_context),
        sizes(&a_sizes),
        bytes(a_bytes),
        queue(a_queue),
        callback(a_callback.MoveToHeap()),
        bytesLeft(bytes.size)
    {
        callback->params.requestId = GetId();
    }

    ~SecureSend1480730() override;              // 00, 0x1482bf0
    void Slot02() override;                     // 02, 0x1484c40: starts to send
    void Slot03() override;                     // 03, 0x1484440
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x1484620
    bool Slot06() override;                     // 06, 0x1483ef0
    void AsyncSlot00() override;                // 0x1482da0, for the base at 0x18
    float AsyncSlot01() override;               // 0x1484dd0, for the base at 0x18

    // Deletes a job through its virtual destructor.
    static void Delete(SecureSend1480730* a_job);  // callee at 0x147e340, declared only

    const Owner147b3e0*                  socket;     // 0040
    Session1481dc0*                      session;    // 0048
    ContextHandle1481dc0*                context;    // 0050
    const RecordSizes1480730*            sizes;      // 0058
    BufferSpan_146d810                   bytes;      // 0060, the bytes to send
    RecordBuffer1480730                  record;     // 0070
    CallbackQueue1435cf0                 queue;      // 1090, the queue the callback goes to
    bnet::UniquePtr<TextCallback1435cf0> callback;   // 1098
    AsyncOperationProxy                  operation;  // 10A8, its constructor is the callee at 0x12ed570
    std::size_t                          bytesLeft;  // 10D0, guess: how many are still to be sent
};
static_assert(offsetof(SecureSend1480730, socket) == 0x40, "SecureSend1480730::socket offset");
static_assert(offsetof(SecureSend1480730, session) == 0x48, "SecureSend1480730::session offset");
static_assert(offsetof(SecureSend1480730, context) == 0x50, "SecureSend1480730::context offset");
static_assert(offsetof(SecureSend1480730, sizes) == 0x58, "SecureSend1480730::sizes offset");
static_assert(offsetof(SecureSend1480730, bytes) == 0x60, "SecureSend1480730::bytes offset");
static_assert(offsetof(SecureSend1480730, record) == 0x70, "SecureSend1480730::record offset");
static_assert(offsetof(SecureSend1480730, queue) == 0x1090, "SecureSend1480730::queue offset");
static_assert(offsetof(SecureSend1480730, callback) == 0x1098, "SecureSend1480730::callback offset");
static_assert(offsetof(SecureSend1480730, operation) == 0x10A8, "SecureSend1480730::operation offset");
static_assert(offsetof(SecureSend1480730, bytesLeft) == 0x10D0, "SecureSend1480730::bytesLeft offset");
static_assert(sizeof(SecureSend1480730) == 0x10D8, "SecureSend1480730 size");

// The part of a composite job that takes in new jobs. JobAdder147b750 of Socket147b750.h is the same, but that header declares
// bnet::AsyncOperationProxy in its own way.
class SocketJobAdder1480730
{
public:
    virtual void Slot00(bnet::UniquePtr<SocketOperation1479180> a_child);  // 00, adds a child
    virtual ~SocketJobAdder1480730();                                      // 01
};

// The job that owns a secure connection and runs the jobs that use it. Partial view: the children, their lock and the operation in
// front of the socket are left out, as SecureSocketJob1480100 has them. So are its overrides of the slots; nothing here makes such a job.
class SecureSocketJob1480730 : public SocketOperation1479180, public SocketJobAdder1480730
{
public:
    // guess: whether the connection can be used.
    bool IsReady() const { return readyFlag; }

    // Reports whether the connection was closed or has lost its socket.
    bool IsClosed() const { return closedFlag || Function147b3c0(&socket); }

    // Starts a job that sends a_bytes. The callback is copied or moved, as it is given.
    template <class Callback>
    bnet::AsyncOperationProxy Send(const BufferSpan_146d810& a_bytes, const CallbackQueue1435cf0& a_queue, Callback&& a_callback)
    {
        // guess: an assertion whose condition a release build still works out, as SecureSocketHandle1480100.h explains.
        ReleaseCheck1480100(IsReady());
        bnet::UniquePtr<SecureSend1480730> operation(
            MakeOperationJob_146d810<SecureSend1480730>(socket, session.get(), context, sizes, a_bytes, a_queue,
                                                        std::forward<Callback>(a_callback)),
            &SecureSend1480730::Delete);
        bnet::AsyncOperationProxy proxy(operation.Get());
        Slot00(std::move(operation));
        return proxy;
    }

    std::uint64_t                       unk20[0x30];    // 0020
    Owner147b3e0                        socket;         // 01A0, the handle of the plain socket underneath
    void (*releaseSocket)(Target147b3e0*);              // 01A8
    std::shared_ptr<Session1481dc0>     session;        // 01B0
    CredentialsHandle1481dc0            credentials;    // 01C0
    ContextHandle1481dc0                context;        // 01D8
    RecordSizes1480730                  sizes;          // 01F0
    MessageBuffer1481dc0                received;       // 0208
    std::uint64_t                       unk1228[2];     // 1228
    CallbackQueue1435cf0                unk1238;        // 1238
    bnet::UniquePtr<Pending1481dc0>     unk1240;        // 1240
    std::atomic<bool>                   closedFlag;     // 1250
    bnet::UniquePtr<bnet::BaseCallback> unk1258;        // 1258
    std::atomic<bool>                   readyFlag;      // 1268
};
static_assert(offsetof(SecureSocketJob1480730, unk20) == 0x20, "SecureSocketJob1480730::unk20 offset");
static_assert(offsetof(SecureSocketJob1480730, socket) == 0x1A0, "SecureSocketJob1480730::socket offset");
static_assert(offsetof(SecureSocketJob1480730, session) == 0x1B0, "SecureSocketJob1480730::session offset");
static_assert(offsetof(SecureSocketJob1480730, context) == 0x1D8, "SecureSocketJob1480730::context offset");
static_assert(offsetof(SecureSocketJob1480730, sizes) == 0x1F0, "SecureSocketJob1480730::sizes offset");
static_assert(offsetof(SecureSocketJob1480730, received) == 0x208, "SecureSocketJob1480730::received offset");
static_assert(offsetof(SecureSocketJob1480730, closedFlag) == 0x1250, "SecureSocketJob1480730::closedFlag offset");
static_assert(offsetof(SecureSocketJob1480730, readyFlag) == 0x1268, "SecureSocketJob1480730::readyFlag offset");
static_assert(sizeof(SecureSocketJob1480730) == 0x1270, "SecureSocketJob1480730 size");

// Points at the job of a secure connection. The merged Obj1487840 and Obj1487800 call the two functions.
class SecureSocketSender1480730
{
public:
    // Reports whether the job is absent or its connection was closed.
    bool IsClosed() const { return job == nullptr || job->IsClosed(); }

    // Both let the job send a_bytes and return the proxy for that. A closed handle gives a copy of the callback an error instead.
    // The first copies the callback for the job, the second moves it.
    bnet::AsyncOperationProxy Send1480730(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue, const TextCallback1435cf0& a_callback);  // compared: 0x1480730
    bnet::AsyncOperationProxy Send14809a0(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue, TextCallback1435cf0&& a_callback);       // compared: 0x14809a0

    SecureSocketJob1480730* job;  // 00
};
