// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged Object130a390.h, Object1479ab0.h and Object1479b90.h; Start and MakeFromHook follow SubmitOperation and MakeOperationJob_146d810 of unmapped/support/FreeFunction_146d810 (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Socket147b8a0, SocketHandle147b8a0, SocketJob147b8a0, SocketSend147b8a0, SocketBytes147b8a0: STANDIN GUESS(low); the classes are not identified
// Function147b8a0, Function147bb00: GUESS(low); named after addresses
// Send, Start, IsClosed, IsReady, Delete, MakeFromHook, ReleaseCheck147b8a0, handle, job, data, size, socketHandle, unk1A8, callback, unk1C8, closedFlag, flag1D1, flag1D2, event, memory, operation, proxy: GUESS(low)
// a_owner, a_socket, a_bytes, a_queue, a_callback, a_progress, a_send, a_unk, a_args: GUESS(low)
// Slot03, Slot05, Slot06, AsyncSlot00, AsyncSlot01, Slot00, PrimaryBase130a390, SecondaryBase130a390, Node130a390, LockedComposite1479b90, Object1479ab0, bnet::AsyncOperationProxy, bnet::DataReplyCallback, HeapCallback, bnet::UniquePtr, bnet::BaseCallback, g_allocator3356368: from the included headers, labelled there
// Adapted bodies: SocketJob147b8a0::Start, from JobSubmitter_146d810::SubmitOperation, and MakeFromHook, from MakeOperationJob_146d810 (both unmapped/support/FreeFunction_146d810).
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "Allocator3356368.h"
#include "Callback14652f0.h"
#include "InlineReplyText_145df90.h"
#include "Object1479ab0.h"
#include "Object1479b90.h"
#include "OnlineClient1319670.h"
#include "UniquePtr.h"

// The bytes to send; kept by someone else.
struct SocketBytes147b8a0
{
    const char* data;  // 00
    std::size_t size;  // 08
};
static_assert(sizeof(SocketBytes147b8a0) == 0x10, "SocketBytes147b8a0 size");

class SocketJob147b8a0;

// The job that sends bytes through a socket. This adds the constructor to the merged class, which has only its destructor.
class SocketSend147b8a0 : public Object1479ab0
{
public:
    // Copies the callback and a_progress; the queue comes by reference.
    SocketSend147b8a0(SocketJob147b8a0* a_owner, std::uint64_t a_socket, SocketBytes147b8a0 a_bytes, void* const& a_queue,
                      const bnet::DataReplyCallback& a_callback, const bnet::UniquePtr<HeapCallback>& a_progress);  // callee at 0x1478bb0, declared only

    // Deletes a job through its virtual destructor. The merged ConditionalCallAt1478fa0 is this function for a class of its own.
    static void Delete(SocketSend147b8a0* a_send);  // callee at 0x1478fa0
};
static_assert(sizeof(SocketSend147b8a0) == 0x98, "SocketSend147b8a0 size");

// Makes a T in memory from the library's allocation hook.
template <class T, class... Args>
inline T* MakeFromHook(Args&&... a_args)
{
    void* const memory = g_allocator3356368.acquire(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// guess: an assertion as a release build has it. The condition is still worked out, and nothing is done with the answer.
inline void ReleaseCheck147b8a0(bool)
{
}

// The job that owns a socket and runs the jobs that use it. Declared again: the merged Object1479b90 and Job1479400 keep
// flag1D1 as a plain byte. guess: that it is a flag that threads share, like closedFlag beside it; the read whose answer is not used
// stays only with such a type.
class SocketJob147b8a0 : public LockedComposite1479b90, public Node130a390
{
public:
    ~SocketJob147b8a0() override;               // 00, 0x1479b90
    void Slot03() override;                     // 03, 0x147ab50
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x147af90
    bool Slot06() override;                     // 06, 0x147a670
    void AsyncSlot00() override;                // 0x147a500, for the base at 0x178
    float AsyncSlot01() override;               // 0x147b1a0, for the base at 0x178

    // guess: whether the socket can be used.
    bool IsReady() const { return flag1D1; }

    // Makes an Operation from a_args, adds it to the jobs that this one runs and returns the proxy for it.
    template <class Operation, class... Args>
    bnet::AsyncOperationProxy Start(Args&&... a_args)
    {
        bnet::UniquePtr<Operation> operation(MakeFromHook<Operation>(std::forward<Args>(a_args)...), &Operation::Delete);
        bnet::AsyncOperationProxy proxy(operation.Get());
        Slot00(std::move(operation));
        return proxy;
    }

    // Starts a job that sends a_bytes.
    bnet::AsyncOperationProxy Send(const SocketBytes147b8a0& a_bytes, void* const& a_queue, const bnet::DataReplyCallback& a_callback,
                                   const bnet::UniquePtr<HeapCallback>& a_progress)
    {
        ReleaseCheck147b8a0(IsReady());
        return Start<SocketSend147b8a0>(this, socketHandle, a_bytes, a_queue, a_callback, a_progress);
    }

    std::uint64_t                          socketHandle;  // 1A0, all bits set while there is none
    bnet::UniquePtr<void>                  unk1A8;        // 1A8
    bnet::UniquePtr<bnet::BaseCallback>    callback;      // 1B8
    void*                                  unk1C8;        // 1C8
    std::atomic<bool>                      closedFlag;    // 1D0
    std::atomic<bool>                      flag1D1;       // 1D1
    std::atomic<bool>                      flag1D2;       // 1D2
    std::unique_ptr<void, void (*)(void*)> event;         // 1D8
};
static_assert(offsetof(SocketJob147b8a0, socketHandle) == 0x1A0, "SocketJob147b8a0::socketHandle offset");
static_assert(offsetof(SocketJob147b8a0, closedFlag) == 0x1D0, "SocketJob147b8a0::closedFlag offset");
static_assert(offsetof(SocketJob147b8a0, flag1D1) == 0x1D1, "SocketJob147b8a0::flag1D1 offset");
static_assert(sizeof(SocketJob147b8a0) == 0x1E8, "SocketJob147b8a0 size");

// Points at the job of a socket.
struct SocketHandle147b8a0
{
    // Reports whether the job is absent or its socket was closed. The image also has it as the merged Function147b3c0.
    bool IsClosed() const { return job == nullptr || job->closedFlag; }

    // Lets the job send a_bytes.
    bnet::AsyncOperationProxy Send(const SocketBytes147b8a0& a_bytes, void* const& a_queue, const bnet::DataReplyCallback& a_callback,
                                   const bnet::UniquePtr<HeapCallback>& a_progress)
    {
        ReleaseCheck147b8a0(IsClosed());
        return job->Send(a_bytes, a_queue, a_callback, a_progress);
    }

    SocketJob147b8a0* job;  // 00
};

// A plain socket. Declared again: the merged Socket14795f0 has an untyped pointer in place of the handle.
class Socket147b8a0
{
public:
    // Both start a job that sends a_bytes and return the proxy for it. The image has the same code twice.
    bnet::AsyncOperationProxy Function147b8a0(SocketBytes147b8a0 a_bytes, void* const& a_queue, const bnet::DataReplyCallback& a_callback,
                                              const bnet::UniquePtr<HeapCallback>& a_progress);  // compared: 0x147b8a0
    bnet::AsyncOperationProxy Function147bb00(SocketBytes147b8a0 a_bytes, void* const& a_queue, const bnet::DataReplyCallback& a_callback,
                                              const bnet::UniquePtr<HeapCallback>& a_progress);  // compared: 0x147bb00

    bnet::UniquePtr<SocketHandle147b8a0> handle;  // 00
};
static_assert(sizeof(Socket147b8a0) == 0x10, "Socket147b8a0 size");
