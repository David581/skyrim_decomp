// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy, bnet::impl::AsyncOperation: EXE_RTTI
// bnet::AsyncOperationLink_12ed570, bnet::LinkedOperation_12ed570, bnet::LinkLock_12ed570, number, link, peer, lock, unk10, count, mutex, a_other, Acquire, Release, Destroy, Slot00 to Slot02: GUESS(low)
// Lock_12ed490: from DoubleBuffer_12ff170.h, labelled there
// g_memoryHooks3356368: from bssystem/MemoryHooks.h, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "../../bssystem/MemoryHooks.h"
#include "DoubleBuffer_12ff170.h"

namespace bnet
{
namespace impl
{
// Stands for an operation by its number; -1 means no operation.
class AsyncOperation
{
public:
    explicit AsyncOperation(std::int64_t a_number);  // callee at 0x13744d0
    // Takes over the number and leaves the other one without an operation.
    // noexcept: the exception data of the proxy's move constructor (0x12b3440) lets no exception out.
    AsyncOperation(AsyncOperation&& a_other) noexcept : number(a_other.number) { a_other.number = -1; }
    virtual void Slot00();                                            // 00
    virtual void Slot01();                                            // 01
    virtual void Slot02();                                            // 02
    virtual ~AsyncOperation();                       // 03

    std::int64_t number;  // 08
};
}  // namespace impl

// The counted lock that the two ends of a link share.
class LinkLock_12ed570
{
public:
    virtual ~LinkLock_12ed570();  // 00

    // Takes a share of the lock and enters it.
    void Acquire()
    {
        ++count;
        mutex.Acquire();
    }

    // Leaves the lock and gives the share back. The last share ends the lock.
    void Release()
    {
        mutex.Release();
        if (--count <= 0) {
            Destroy();
        }
    }

    std::atomic<int> count;  // 08
    Lock_12ed490     mutex;  // 10

private:
    // Ends the object and returns its memory through the program's hook.
    void Destroy()
    {
        this->~LinkLock_12ed570();
        if (g_memoryHooks3356368.acquire && g_memoryHooks3356368.release) {
            g_memoryHooks3356368.release(this);
        }
    }
};

struct LinkedOperation_12ed570;

// One end of the link between the proxy and the running operation.
struct AsyncOperationLink_12ed570
{
    // Starts without an operation.
    AsyncOperationLink_12ed570() : peer(nullptr), lock(nullptr), unk10(nullptr) {}

    // Takes over the link under its lock, and tells the operation where its link is now.
    // noexcept: the exception data of the proxy's move constructor (0x12b3440) lets no exception out.
    AsyncOperationLink_12ed570(AsyncOperationLink_12ed570&& a_other) noexcept;

    LinkedOperation_12ed570* peer;   // 00
    LinkLock_12ed570*        lock;   // 08
    void*                    unk10;  // 10
};

// The running operation, as far as the link needs it.
struct LinkedOperation_12ed570 : impl::AsyncOperation
{
    AsyncOperationLink_12ed570* link;  // 10
};

inline AsyncOperationLink_12ed570::AsyncOperationLink_12ed570(AsyncOperationLink_12ed570&& a_other) noexcept :
    peer(nullptr),
    lock(nullptr),
    unk10(nullptr)
{
    LinkLock_12ed570* const shared = a_other.lock;
    if (shared) {
        shared->Acquire();
    }
    lock = a_other.lock;
    peer = a_other.peer;
    unk10 = a_other.unk10;
    if (peer) {
        peer->link = this;
    }
    a_other.unk10 = nullptr;
    a_other.peer = nullptr;
    a_other.lock = nullptr;
    if (shared) {
        shared->Release();
    }
}

class AsyncOperationProxy final : public impl::AsyncOperation
{
public:
    AsyncOperationProxy();  // compared: 0x12ed570
    // noexcept: the exception data of this constructor itself lets no exception out.
    AsyncOperationProxy(AsyncOperationProxy&& a_other) noexcept;  // compared: 0x12b3440
    void Slot00() override;  // callee at 0x12ed610
    void Slot01() override;
    void Slot02() override;
    ~AsyncOperationProxy() override;

    AsyncOperationLink_12ed570 link;  // 10
};
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");
}  // namespace bnet
