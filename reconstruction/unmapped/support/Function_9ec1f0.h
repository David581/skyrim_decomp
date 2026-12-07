// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x11f7630 (reconstruction/unmapped/support/Function_11f7630.cpp): source copied with names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_9ec1f0, Ref_9ec1f0, Elem_9ec1f0, Base_9ec1f0, Tail_9ec1f0: GUESS(low)
// RefPtr_9ec1f0, capacity, data, ptr, ref, ref08, refCount, size, tail: GUESS(low) STANDIN; names kept from the matched twin at 0x11f7630
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Ref_9ec1f0
{
    virtual ~Ref_9ec1f0();  // +0x00

    // volatile: the count is changed through _InterlockedExchangeAdd, which takes a volatile long.
    volatile long refCount;    // 08
};

static_assert(offsetof(Ref_9ec1f0, refCount) == 0x8, "refCount offset");

struct RefPtr_9ec1f0
{
    void Release()
    {
        Ref_9ec1f0* ref = ptr;
        // intrinsic: atomic decrement of the intrusive reference count
        if (ref && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            delete ref;
        }
    }

    Ref_9ec1f0* ptr;  // 00
};

struct Elem_9ec1f0
{
    std::uint64_t unk00;   // 00
    RefPtr_9ec1f0 ref08;  // 08
};

static_assert(sizeof(Elem_9ec1f0) == 0x10, "Elem_9ec1f0 size");

static_assert(offsetof(Elem_9ec1f0, ref08) == 0x08, "ref08 offset");

struct Base_9ec1f0
{
    ~Base_9ec1f0();  // external: 0xce0f30
    void Free();      // external: 0xce0ed0

    Elem_9ec1f0* data;      // 00
    std::uint64_t capacity;  // 08
};

struct Tail_9ec1f0
{
    ~Tail_9ec1f0();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};

class Function_9ec1f0 : public Base_9ec1f0
{
public:
    ~Function_9ec1f0();  // compared: 0x9ec1f0

    Tail_9ec1f0 tail;  // 10
};

static_assert(offsetof(Function_9ec1f0, tail) == 0x10, "tail offset");
