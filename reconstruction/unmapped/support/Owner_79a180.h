// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_79a180, ArrayAlloc79a180, ArraySize79a180, Ref79a180, Ptr79a180, allocator, data, capacity, size, unk04, refCount, ptr, DecRef, Deallocate: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Ref79a180
{
    virtual ~Ref79a180();
    std::uint32_t DecRef()
    {
        // atomic release of the intrusive refcount
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1));
    }
    // volatile: the count is modified by an interlocked intrinsic on other threads
    volatile std::int32_t refCount;
};

struct Ptr79a180
{
    ~Ptr79a180()
    {
        Ref79a180* obj = ptr;
        if (obj && obj->DecRef() == 1) {
            delete obj;
        }
    }
    Ref79a180* ptr;
};

struct ArrayAlloc79a180
{
    void Deallocate();

    void* allocator;
    void* data;
    std::uint64_t capacity;
};

struct ArraySize79a180
{
    ~ArraySize79a180();

    std::uint32_t size;
    std::uint32_t unk04;
};

struct Owner_79a180 : public ArrayAlloc79a180, public ArraySize79a180
{
    ~Owner_79a180();  // compared: 0x79a180
};
