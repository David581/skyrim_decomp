// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_555c70, ArrayAlloc555c70, ArraySize555c70, Ref555c70, Ptr555c70, allocator, data, capacity, size, unk04, refCount, ptr, DecRef, Deallocate: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Ref555c70
{
    virtual ~Ref555c70();
    std::uint32_t DecRef()
    {
        // atomic release of the intrusive refcount
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1));
    }
    // volatile: the count is modified by an interlocked intrinsic on other threads
    volatile std::int32_t refCount;
};

struct Ptr555c70
{
    ~Ptr555c70()
    {
        Ref555c70* obj = ptr;
        if (obj && obj->DecRef() == 1) {
            delete obj;
        }
    }
    Ref555c70* ptr;
};

struct ArrayAlloc555c70
{
    void Deallocate();

    void* allocator;
    void* data;
    std::uint64_t capacity;
};

struct ArraySize555c70
{
    ~ArraySize555c70();

    std::uint32_t size;
    std::uint32_t unk04;
};

struct Owner_555c70 : public ArrayAlloc555c70, public ArraySize555c70
{
    ~Owner_555c70();  // compared: 0x555c70
};
