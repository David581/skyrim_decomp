// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Owner_4d2cd0, ArrayAlloc4d2cd0, ArraySize4d2cd0, Ref4d2cd0, Ptr4d2cd0, allocator, data, capacity, size, unk04, refCount, ptr, DecRef, Deallocate: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Ref4d2cd0
{
    virtual ~Ref4d2cd0();
    std::uint32_t DecRef()
    {
        // atomic release of the intrusive refcount
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1));
    }
    // volatile: the count is modified by an interlocked intrinsic on other threads
    unsigned char padTwin8[40];
    volatile std::int32_t refCount;
};

struct Ptr4d2cd0
{
    ~Ptr4d2cd0()
    {
        Ref4d2cd0* obj = ptr;
        if (obj && obj->DecRef() == 1) {
            delete obj;
        }
    }
    Ref4d2cd0* ptr;
};

struct ArrayAlloc4d2cd0
{
    void Deallocate();

    void* allocator;
    void* data;
    std::uint64_t capacity;
};

struct ArraySize4d2cd0
{
    ~ArraySize4d2cd0();

    std::uint32_t size;
    std::uint32_t unk04;
};

struct Owner_4d2cd0 : public ArrayAlloc4d2cd0, public ArraySize4d2cd0
{
    ~Owner_4d2cd0();  // compared: 0x4d2cd0
};
