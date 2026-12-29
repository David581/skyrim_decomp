// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, some of both only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the update of the first child follows SequentialComposite130a960 of the merged SequentialComposite130a960.h, and the adding to the queues QueuesHandle12f11d0 of FreeFunction_12f11d0.h (both unmapped/support, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: LockedSequential1421720::Slot03 and UpdateChild, from SequentialComposite130a960::Slot03 and UpdateChild in unmapped/support/SequentialComposite130a960.h; CallbackQueues1421720::Add, from QueuesHandle12f11d0::Add in unmapped/support/FreeFunction_12f11d0.h.
// RelayComposite1421720, LockedSequential1421720, ExclusiveGuard1421720: GUESS(low) STANDIN; Object1421560 of the merged Object1421560.h is the same object with the first two in one, declared again because its base keeps the flags as plain volatile members and its callback is untyped
// GetBuffer, GetOtherBuffer, lockE0, buffer, unk1A0, unk1B0, queues, callback, a_lock, held: GUESS(low)
// RelayCallback1421720: GUESS(low); that the callback has no response and reports an HTTP reply is a guess, only the place of its result is known
// CallbackQueues1421720, CallbackQueuePair1421720, CallbackQueue1421720, CallbackList1421720, QueueLock1421720, Enter_12ed490, Leave_12ed4a0, section, lock, waiting, unk00, active, pair, Add, a_callback: GUESS(low) STANDIN
// AcquireSRWLockExclusive_13821f0, ReleaseSRWLockExclusive_1382250: CRASHLOGGER_PDB(59818@2026.10.24); the thunks carry the names of the Windows functions they reach
// JobComposite130a960, Job130a960, Node130a390, ChildBuffer130a390, LockedDoubleBuffer1386b48, Lock13052c0, CriticalSection, GrowthAllocator, bnet::UniquePtr, bnet::Callback, bnet::BaseCallback: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>
#include <vector>

#include "../../bscore/BSThread_ce3fe0.h"
#include "Callback.h"
#include "FreeFunction_13052c0.h"
#include "GrowthAllocator.h"
#include "Object130a390.h"
#include "Owner1386b48.h"
#include "SequentialComposite130a960.h"
#include "UniquePtr.h"

void AcquireSRWLockExclusive_13821f0(Lock13052c0* a_lock);  // callee at 0x13821f0, declared only
void ReleaseSRWLockExclusive_1382250(Lock13052c0* a_lock);  // callee at 0x1382250, declared only

// Holds a lock, if it is given one, until the end of the scope.
class ExclusiveGuard1421720
{
public:
    // Takes the lock.
    explicit ExclusiveGuard1421720(Lock13052c0* a_lock) :
        held(a_lock)
    {
        if (held) {
            AcquireSRWLockExclusive_13821f0(held);
        }
    }

    // Gives the lock back.
    ~ExclusiveGuard1421720()
    {
        if (held) {
            ReleaseSRWLockExclusive_1382250(held);
        }
    }

    Lock13052c0* held;  // 00
};

// A lock that one thread holds at a time.
class QueueLock1421720
{
public:
    void Enter_12ed490();  // callee at 0x12ed490, declared only
    void Leave_12ed4a0();  // callee at 0x12ed4a0, declared only

    CriticalSection section;  // 00
};
static_assert(sizeof(QueueLock1421720) == 0x28, "QueueLock1421720 size");

using CallbackList1421720 = std::vector<bnet::UniquePtr<bnet::BaseCallback>, GrowthAllocator<bnet::UniquePtr<bnet::BaseCallback>>>;

// Callbacks that wait to be run.
struct CallbackQueue1421720
{
    QueueLock1421720    lock;     // 00
    CallbackList1421720 waiting;  // 28, its growth function is the callee at 0x12dbc10
};
static_assert(sizeof(CallbackQueue1421720) == 0x40, "CallbackQueue1421720 size");

// guess: callbacks are added to one queue while the other one is worked off.
struct CallbackQueuePair1421720
{
    std::uint64_t        unk00;      // 00
    std::int32_t         active;     // 08
    CallbackQueue1421720 queues[2];  // 10
};
static_assert(offsetof(CallbackQueuePair1421720, queues) == 0x10, "CallbackQueuePair1421720::queues offset");

// Points to the queues, or to nothing.
class CallbackQueues1421720
{
public:
    // Moves the callback to the end of the active queue, with both queues locked. Without queues it runs the callback instead.
    // The image also has this as a function of its own, the merged Function12dd9e0.
    void Add(bnet::UniquePtr<bnet::BaseCallback>&& a_callback)
    {
        CallbackQueuePair1421720* const target = pair;
        if (target) {
            QueueLock1421720& first = target->queues[0].lock;
            first.Enter_12ed490();
            QueueLock1421720& second = target->queues[1].lock;
            second.Enter_12ed490();

            // NOTE: original quirk: both locks are held already, and the lock of the active queue is taken once more.
            CallbackQueue1421720& queue = target->queues[target->active];
            queue.lock.Enter_12ed490();
            queue.waiting.push_back(std::move(a_callback));
            queue.lock.Leave_12ed4a0();

            second.Leave_12ed4a0();
            first.Leave_12ed4a0();
        } else {
            a_callback->Run();
        }
    }

    CallbackQueuePair1421720* pair;  // 00
};
static_assert(sizeof(CallbackQueues1421720) == 0x08, "CallbackQueues1421720 size");

// A composite whose children run one after the other, with a lock for the children and a locked buffer for the new ones.
class LockedSequential1421720 : public JobComposite130a960
{
public:
    // Takes in new children under the lock, updates the first child, passes its error on and drops the children that are done.
    // The image also has this as a function of its own, the merged Function13e4150.
    void Slot03() override  // 03
    {
        {
            ExclusiveGuard1421720 guard(&lockE0);
            JobComposite130a960::Slot03();
        }
        if (children.begin() != children.end()) {
            Job130a960* const child = children.front().object;
            UpdateChild(child);
            if (child->error) {
                Slot05(child->error);
            }
        }
        Slot07();
    }

    virtual ChildBuffer130a390* GetBuffer();       // 08, 0x12fcab0
    virtual ChildBuffer130a390* GetOtherBuffer();  // 09, 0x12fcaa0

    Lock13052c0               lockE0;  // E0
    LockedDoubleBuffer1386b48 buffer;  // E8

private:
    // Starts a child that has not been started, and updates it unless it is done.
    static void UpdateChild(Job130a960* a_child)
    {
        if (!a_child->Slot06()) {
            if (!a_child->started) {
                a_child->Slot02();
                a_child->started = true;
            }
            a_child->Slot03();
        }
        // NOTE: original quirk: asks again whether the child is done and ignores the answer.
        a_child->Slot06();
    }
};
static_assert(offsetof(LockedSequential1421720, lockE0) == 0xE0, "LockedSequential1421720::lockE0 offset");
static_assert(offsetof(LockedSequential1421720, buffer) == 0xE8, "LockedSequential1421720::buffer offset");
static_assert(sizeof(LockedSequential1421720) == 0x178, "LockedSequential1421720 size");

// The callback that is told how the work ended.
using RelayCallback1421720 = bnet::Callback<bnet_std::void_t, bnet::HttpResponseInfo>;
static_assert(offsetof(RelayCallback1421720, params.result) == 0x88, "RelayCallback1421720 result offset");

// A composite that is also an operation and reports once to a callback. Tables: 0x1b131e0, 0x1b13230 and 0x1b13240.
class RelayComposite1421720 : public LockedSequential1421720, public Node130a390
{
public:
    void  Slot03() override;       // 03, compared: 0x1421720
    bool  Slot06() override;       // 06, 0x1421690
    void  AsyncSlot00() override;  // 0x1421670, for the base at 0x178
    float AsyncSlot01() override;  // 0x1421960, for the base at 0x178

    std::weak_ptr<void>                    unk1A0;    // 1A0
    void*                                  unk1B0;    // 1B0
    CallbackQueues1421720                  queues;    // 1B8
    bnet::UniquePtr<RelayCallback1421720>  callback;  // 1C0
};
static_assert(offsetof(RelayComposite1421720, unk1A0) == 0x1A0, "RelayComposite1421720::unk1A0 offset");
static_assert(offsetof(RelayComposite1421720, queues) == 0x1B8, "RelayComposite1421720::queues offset");
static_assert(offsetof(RelayComposite1421720, callback) == 0x1C0, "RelayComposite1421720::callback offset");
static_assert(sizeof(RelayComposite1421720) == 0x1D0, "RelayComposite1421720 size");
