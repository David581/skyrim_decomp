// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of exemplar 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Owner_21e990, ArrayAlloc21e990, ArraySize21e990, Ref21e990, Ptr21e990, allocator, data, capacity, size, unk04, refCount, ptr, DecRef, Deallocate: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Ref21e990
{
    virtual ~Ref21e990();
    std::uint32_t DecRef()
    {
        // atomic release of the intrusive refcount
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1));
    }
    // volatile: the count is modified by an interlocked intrinsic on other threads
    volatile std::int32_t refCount;
};

struct Ptr21e990
{
    ~Ptr21e990()
    {
        Ref21e990* obj = ptr;
        if (obj && obj->DecRef() == 1) {
            delete obj;
        }
    }
    Ref21e990* ptr;
};

struct ArrayAlloc21e990
{
    void Deallocate();

    void* allocator;
    void* data;
    std::uint64_t capacity;
};

struct ArraySize21e990
{
    ~ArraySize21e990();

    std::uint32_t size;
    std::uint32_t unk04;
};

struct Owner_21e990 : public ArrayAlloc21e990, public ArraySize21e990
{
    ~Owner_21e990();  // compared: 0x21e990
};
