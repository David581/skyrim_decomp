// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// MountDismountEndHandler, MountRefCount, MountActor, MountActorPtr: GUESS(low) STANDIN
// MountDismountEndHandler::Handle: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MountRefCount
{
public:
    virtual ~MountRefCount();  // 00
    virtual void DeleteThis();  // 01

    long refCount;  // 08
};
static_assert(offsetof(MountRefCount, refCount) == 0x8, "MountRefCount::refCount offset");

struct MountActor
{
    std::uint8_t pad00[0x20];  // 00
    MountRefCount ref;         // 20

    void SetMountState(bool a_mounted);  // external
    bool GetMount(MountActor** a_outMount);  // external
};
static_assert(offsetof(MountActor, ref) == 0x20, "MountActor::ref offset");

struct MountActorPtr
{
    MountActor* ptr;  // 00

    MountActorPtr() : ptr(nullptr) {}
    ~MountActorPtr()
    {
        if (ptr != nullptr) {
            MountRefCount* ref = &ptr->ref;
            // Atomically release one reference count on the mount actor handle.
            if (((_InterlockedExchangeAdd(&ref->refCount, -1) - 1) & 0x3FF) == 0) {
                ref->DeleteThis();
            }
        }
    }
};

class MountDismountEndHandler
{
public:
    bool Handle(MountActor* a_actor, const void* a_tag);  // compared: 0x7ced60
};
