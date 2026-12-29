// Source exposure: mixed (the pinned image listing and CrashLogger PDB names and related free list layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// BSTStaticFreeList_ActorMovementMessageMap_16___RawMessageHandlerWrapperType_16_: CRASHLOGGER_PDB(59818@2026.10.24); the destructor has a build-specific suffix in the name map.
// lock, free, next: CRASHLOGGER_PDB(59818@2026.10.24); inferred by analogy to the FunctionMessage specialization.
// HandlerNode6bc1d0, HandlerPool6bc1d0, unk00, entries: GUESS(low) STANDIN; inferred from the element teardown and the free list base.
#pragma once

#include <cstddef>
#include <cstdint>

// The wrapper's internals are unknown. Its cleanup is shared with an empty function.
struct HandlerNode6bc1d0
{
    ~HandlerNode6bc1d0();  // callee at 0x6ba8c0

    std::uint64_t unk00[3];
    HandlerNode6bc1d0* next;
};
static_assert(sizeof(HandlerNode6bc1d0) == 0x20, "node size");

class HandlerPool6bc1d0
{
public:
    // The derived pool owns all nodes in its array.
    inline virtual ~HandlerPool6bc1d0() {}

    unsigned lock;
    HandlerNode6bc1d0* free;
};
static_assert(sizeof(HandlerPool6bc1d0) == 0x18, "pool header size");

class BSTStaticFreeList_ActorMovementMessageMap_16___RawMessageHandlerWrapperType_16_ : public HandlerPool6bc1d0
{
public:
    ~BSTStaticFreeList_ActorMovementMessageMap_16___RawMessageHandlerWrapperType_16_() override;

    HandlerNode6bc1d0 entries[16];
};
static_assert(sizeof(BSTStaticFreeList_ActorMovementMessageMap_16___RawMessageHandlerWrapperType_16_) == 0x218, "pool size");
