// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB names through the included headers).
// Code origin: written from the pinned image listing; the queues follow the merged unmapped/support/FreeFunction_12f11d0.h, the warning that of unmapped/support/EpicAuthInfo131a720.h (this project).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CallbackQueues13a56d0::Add, from QueuesHandle12f11d0::Add in unmapped/support/FreeFunction_12f11d0.h; WarnNoCallback13a56d0, from WarnAuthInfo131a540 in unmapped/support/EpicAuthInfo131a720.h; the constructor of FinishedCallback13a56d0, from FunctionImpl::FunctionImpl in unmapped/support/Callback.h (this project, CC0-1.0).
// QueuedCallback13a56d0, CallbackList13a56d0, QueueLock13a56d0, Enter_12ed490, Leave_12ed4a0, section, CallbackQueue13a56d0, lock, callbacks, QueuePair13a56d0, unk00, active, queues, CallbackQueues13a56d0, Add, target, first, second, queue, a_callback: GUESS(low) STANDIN; declared again because the merged FreeFunction_12f11d0.h has the queues for a stand-in of the callback that has no result
// DeleteCallback_1309e30, gLogChannel_20d5020, g_text1b025d0, kErrorLevel13a56d0, kCancelled13a56d0, WarnNoCallback13a56d0: GUESS(low)
// FinishedCallback13a56d0, a_owner, BatchReply13a56d0, BatchCallback13a56d0: GUESS(low) STANDIN
// BatchOperation_13a56d0, Complete, callback, progress, unk164, isStopped, pending: GUESS(low) STANDIN; declared again because the merged ProgressJob13a52b0.h and Composite_13a5190.h, views of the same class, leave the queues and the callback unnamed
// BufferedComposite130a390, Node130a390, CriticalSection, StdAllocator12dba20, bnet, UniquePtr, Callback, BaseCallback, HttpResponseInfo, Run, params, result: from the included headers, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "../../bscore/BSThread_ce3fe0.h"
#include "../../bssystem/Owner128c340.h"
#include "../../std/StdVector12dba20.h"
#include "Callback.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "Object130a390.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020, the log channel of the message below
extern const char       g_text1b025d0[];      // data at 0x1b025d0, the message about a missing callback

// The level that the message is logged at. guess: that it is the level of errors.
constexpr std::int32_t kErrorLevel13a56d0 = 4;

// The result of an operation that was stopped before it was done. guess: that this is what the number says.
constexpr std::uint64_t kCancelled13a56d0 = 0x200000000000B;

// Destroys a callback and frees it. The merged ServiceResponse.h declares it for the object that it calls a response.
void DeleteCallback_1309e30(bnet::BaseCallback* a_callback);  // callee at 0x1309e30

// A callback that waits to be run, whatever it is called with.
using QueuedCallback13a56d0 = bnet::UniquePtr<bnet::BaseCallback>;

// The same callback on its way from the operation that finished to the queues.
class FinishedCallback13a56d0 : public QueuedCallback13a56d0
{
public:
    // Takes the callback from a_owner, which is left without one. The callback has an owner of its own first, which hands it over:
    // the exception data of the image covers the end of that owner before it covers the callback that is queued.
    template <class Callback>
    explicit FinishedCallback13a56d0(bnet::UniquePtr<Callback>& a_owner) :
        QueuedCallback13a56d0(std::move(QueuedCallback13a56d0(a_owner.Release(), &DeleteCallback_1309e30)))
    {
    }
};

// Appending calls the vector's growth function, 0x12dbc10, when the list is full; growth is not compared here.
using CallbackList13a56d0 = std::vector<QueuedCallback13a56d0, StdAllocator12dba20<QueuedCallback13a56d0>>;

class QueueLock13a56d0
{
public:
    void Enter_12ed490();  // callee at 0x12ed490
    void Leave_12ed4a0();  // callee at 0x12ed4a0

    CriticalSection section;  // 00
};

struct CallbackQueue13a56d0
{
    QueueLock13a56d0    lock;       // 00
    CallbackList13a56d0 callbacks;  // 28
};
static_assert(sizeof(CallbackQueue13a56d0) == 0x40, "CallbackQueue13a56d0 size");

// guess: callbacks are added to one queue while the other one is worked off.
struct QueuePair13a56d0
{
    std::uint64_t        unk00;      // 00
    std::int32_t         active;     // 08
    CallbackQueue13a56d0 queues[2];  // 10
};
static_assert(offsetof(QueuePair13a56d0, queues) == 0x10, "QueuePair13a56d0::queues offset");

// Points to the queues, or to nothing when they are not available.
class CallbackQueues13a56d0
{
public:
    // Moves the callback to the end of the active queue, with both queues locked. Without queues it runs the callback at once.
    void Add(QueuedCallback13a56d0&& a_callback)
    {
        QueuePair13a56d0* target = queues;
        if (target) {
            QueueLock13a56d0& first = target->queues[0].lock;
            first.Enter_12ed490();
            QueueLock13a56d0& second = target->queues[1].lock;
            second.Enter_12ed490();

            // NOTE: original takes the lock of the active queue again, although both locks are held already
            CallbackQueue13a56d0& queue = target->queues[target->active];
            queue.lock.Enter_12ed490();
            queue.callbacks.push_back(std::move(a_callback));
            queue.lock.Leave_12ed4a0();

            second.Leave_12ed4a0();
            first.Leave_12ed4a0();
        } else {
            a_callback->Run();
        }
    }

    QueuePair13a56d0* queues;  // 00
};

// Logs that an operation has no callback to report to, to both outputs as far as the channel lets it through.
inline void WarnNoCallback13a56d0()
{
    if (!Function128c360(gLogChannel_20d5020, kErrorLevel13a56d0)) {
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kErrorLevel13a56d0) {
            Obj12f8170::Function12f8170(kErrorLevel13a56d0, g_text1b025d0);
        }
        if (Function128c1a0(kErrorLevel13a56d0, gLogChannel_20d5020)) {
            Obj12f81e0::Function12f81e0(kErrorLevel13a56d0, g_text1b025d0);
        }
    }
}

// What the operation below returns; not identified.
class BatchReply13a56d0;

// Receives the outcome of the operation below. guess: the kind of its reply; the layout up to the result is the image's.
using BatchCallback13a56d0 = bnet::Callback<bnet::UniquePtr<BatchReply13a56d0>, bnet::HttpResponseInfo>;
static_assert(offsetof(BatchCallback13a56d0, params) == 0x78, "BatchCallback13a56d0::params offset");
static_assert(offsetof(BatchCallback13a56d0::Params, result) == 0x18, "BatchCallback13a56d0 result offset");

// guess: an operation that sends several requests and reports once, when the last of them is done.
class BatchOperation_13a56d0 : public BufferedComposite130a390, public Node130a390
{
public:
    // Hands the callback over to the queues, with an error as its result when the operation was stopped.
    void Complete();  // compared: 0x13a56d0

    CallbackQueues13a56d0                 queues;     // 148
    bnet::UniquePtr<BatchCallback13a56d0> callback;   // 150
    float                                 progress;   // 160
    bool                                  unk164;     // 164
    std::atomic<bool>                     isStopped;  // 165
    std::atomic<std::uint64_t>            pending;    // 168, guess: the requests that are not done; the callers of Complete count it down
};
static_assert(offsetof(BatchOperation_13a56d0, queues) == 0x148, "BatchOperation_13a56d0::queues offset");
static_assert(offsetof(BatchOperation_13a56d0, callback) == 0x150, "BatchOperation_13a56d0::callback offset");
static_assert(offsetof(BatchOperation_13a56d0, isStopped) == 0x165, "BatchOperation_13a56d0::isStopped offset");
static_assert(offsetof(BatchOperation_13a56d0, pending) == 0x168, "BatchOperation_13a56d0::pending offset");
