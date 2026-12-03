// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_12168a0, ArrayAlloc12168a0, ArraySize12168a0, Ref12168a0, Ptr12168a0, allocator, data, capacity, size, unk04, refCount, ptr, DecRef, Deallocate: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Ref12168a0
{
    virtual ~Ref12168a0();
    std::uint32_t DecRef()
    {
        // atomic release of the intrusive refcount
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1));
    }
    // volatile: the count is modified by an interlocked intrinsic on other threads
    volatile std::int32_t refCount;
};

struct Ptr12168a0
{
    ~Ptr12168a0()
    {
        Ref12168a0* obj = ptr;
        if (obj && obj->DecRef() == 1) {
            delete obj;
        }
    }
    Ref12168a0* ptr;
};

struct ArrayAlloc12168a0
{
    void Deallocate();

    void* allocator;
    void* data;
    std::uint64_t capacity;
};

struct ArraySize12168a0
{
    ~ArraySize12168a0();

    std::uint32_t size;
    std::uint32_t unk04;
};

struct Owner_12168a0 : public ArrayAlloc12168a0, public ArraySize12168a0
{
    ~Owner_12168a0();  // compared: 0x12168a0
};
