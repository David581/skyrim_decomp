// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below. Stamped as a twin of matched 0x555c70 (unmapped/support/Owner_555c70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Owner_11f7500, ArrayAlloc11f7500, ArraySize11f7500, Ref11f7500, Ptr11f7500, allocator, data, capacity, size, unk04, refCount, ptr, DecRef, Deallocate: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct Ref11f7500
{
    virtual ~Ref11f7500();
    std::uint32_t DecRef()
    {
        // atomic release of the intrusive refcount
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount), -1));
    }
    // volatile: the count is modified by an interlocked intrinsic on other threads
    unsigned char padTwin8[32];
    volatile std::int32_t refCount;
};

struct Ptr11f7500
{
    ~Ptr11f7500()
    {
        Ref11f7500* obj = ptr;
        if (obj && obj->DecRef() == 1) {
            delete obj;
        }
    }
    Ref11f7500* ptr;
};

struct ArrayAlloc11f7500
{
    void Deallocate();

    void* allocator;
    void* data;
    std::uint64_t capacity;
};

struct ArraySize11f7500
{
    ~ArraySize11f7500();

    std::uint32_t size;
    std::uint32_t unk04;
};

struct Owner_11f7500 : public ArrayAlloc11f7500, public ArraySize11f7500
{
    ~Owner_11f7500();  // compared: 0x11f7500
};
