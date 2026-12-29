// Source exposure: mixed (type names in the pinned image, some only in included headers; CrashLogger PDB names, only in included headers; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; the job follows the merged StreamJob1421d00.h, the callback is in MovedCallback138d6f0.h.
// SPDX-License-Identifier: CC0-1.0
// StreamJob138d6f0, Peer1421d00, peer, session, input, unk2080, operation: GUESS(low) STANDIN; StreamJob1421d00 of the merged StreamJob1421d00.h, declared again because its constructor takes a callback with another reply
// StreamReplyHandler138d6f0, StreamTarget138d6f0, target, MakeStreamJob138d6f0: GUESS(low) STANDIN; Owner_1396520 of the merged Owner_1396520.h is the callable with this handler in it
// a_peer, a_queue, a_callback, a_handler, a_argument: GUESS(low)
// StreamReplyCallback138d6f0: from MovedCallback138d6f0.h, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"
#include "MovedCallback138d6f0.h"
#include "RequestJob_1425410.h"
#include "UniquePtr.h"

// The object that the job watches without keeping it alive.
class Peer1421d00;

// A job that is also an operation and keeps a byte queue. The members are those of the merged StreamJob1421d00.
class StreamJob138d6f0 : public JobBase_1425410, public JobNode_1425410
{
public:
    StreamJob138d6f0(const std::shared_ptr<Peer1421d00>& a_peer, void* const& a_queue, const StreamReplyCallback138d6f0& a_callback);  // callee at 0x1421d00, declared only

    ~StreamJob138d6f0() override;  // 00, 0x1392ce0, declared only
    bool  Slot06() override;       // 06, declared only
    void  AsyncSlot00() override;  // 0x1421ff0, for the base at 0x18, declared only
    float AsyncSlot01() override;  // 0x1422290, for the base at 0x18, declared only

    std::weak_ptr<Peer1421d00>                                         peer;       // 0040
    bnet::UniquePtr<StreamReplyCallback138d6f0>                        session;    // 0050
    bnet::impl::FixedVector<char, 0x2000, 1, 1, GrowthAllocator<char>> input;      // 0060
    void*                                                              unk2080;    // 2080
    bnet::AsyncOperationProxy                                          operation;  // 2088
};
static_assert(offsetof(StreamJob138d6f0, peer) == 0x40, "StreamJob138d6f0::peer offset");
static_assert(offsetof(StreamJob138d6f0, session) == 0x50, "StreamJob138d6f0::session offset");
static_assert(offsetof(StreamJob138d6f0, input) == 0x60, "StreamJob138d6f0::input offset");
static_assert(offsetof(StreamJob138d6f0, unk2080) == 0x2080, "StreamJob138d6f0::unk2080 offset");
static_assert(offsetof(StreamJob138d6f0, operation) == 0x2088, "StreamJob138d6f0::operation offset");
static_assert(sizeof(StreamJob138d6f0) == 0x20B0, "StreamJob138d6f0 size");

// The object that the handler watches. The merged Owner_1396520.h has it as Context_1396520.
class StreamTarget138d6f0;

// What the callback calls: hands the reply to an object if that is still there.
struct StreamReplyHandler138d6f0
{
    void operator()(StreamReplyCallback138d6f0::Params&& a_argument);  // declared only

    std::weak_ptr<StreamTarget138d6f0> target;  // 00
};
static_assert(sizeof(StreamReplyHandler138d6f0) == 0x10, "StreamReplyHandler138d6f0 size");

// Makes a new job with memory from the global hook. Its callback takes over a_handler.
StreamJob138d6f0* MakeStreamJob138d6f0(const std::shared_ptr<Peer1421d00>& a_peer, void* const& a_queue, StreamReplyHandler138d6f0&& a_handler);  // compared: 0x138d6f0
