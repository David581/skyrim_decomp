// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_4de8d0, ArrayAlloc4de8d0, ArraySize4de8d0, Ref4de8d0, Ptr4de8d0, allocator, data, capacity, size, unk04, refCount, ptr, DecRef, Deallocate: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Ref4de8d0
{
    virtual ~Ref4de8d0();
    std::uint32_t DecRef()
    {
        // atomic release of the intrusive refcount
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1));
    }
    // volatile: the count is modified by an interlocked intrinsic on other threads
    volatile std::int32_t refCount;
};

struct Ptr4de8d0
{
    ~Ptr4de8d0()
    {
        Ref4de8d0* obj = ptr;
        if (obj && obj->DecRef() == 1) {
            delete obj;
        }
    }
    Ref4de8d0* ptr;
};

struct ArrayAlloc4de8d0
{
    void Deallocate();

    void* allocator;
    void* data;
    std::uint64_t capacity;
};

struct ArraySize4de8d0
{
    ~ArraySize4de8d0();

    std::uint32_t size;
    std::uint32_t unk04;
};

struct Owner_4de8d0 : public ArrayAlloc4de8d0, public ArraySize4de8d0
{
    ~Owner_4de8d0();  // compared: 0x4de8d0
};
