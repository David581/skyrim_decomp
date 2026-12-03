// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function_11f7630, Ref_11f7630, Elem_11f7630, Base_11f7630, Tail_11f7630: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Ref_11f7630
{
    virtual ~Ref_11f7630();  // +0x00

    std::uint8_t unk08[0x20];  // 08
    // volatile: the count is changed through _InterlockedExchangeAdd, which takes a volatile long.
    volatile long refCount;    // 28
};
static_assert(offsetof(Ref_11f7630, refCount) == 0x28, "refCount offset");

struct RefPtr_11f7630
{
    void Release()
    {
        Ref_11f7630* ref = ptr;
        // intrinsic: atomic decrement of the intrusive reference count
        if (ref && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            delete ref;
        }
    }

    Ref_11f7630* ptr;  // 00
};

struct Elem_11f7630
{
    std::uint64_t unk00;   // 00
    RefPtr_11f7630 ref08;  // 08
};
static_assert(sizeof(Elem_11f7630) == 0x10, "Elem_11f7630 size");
static_assert(offsetof(Elem_11f7630, ref08) == 0x08, "ref08 offset");

struct Base_11f7630
{
    ~Base_11f7630();  // external: 0xce0f30
    void Free();      // external: 0xce0ed0

    Elem_11f7630* data;      // 00
    std::uint64_t capacity;  // 08
};

struct Tail_11f7630
{
    ~Tail_11f7630();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};

class Function_11f7630 : public Base_11f7630
{
public:
    ~Function_11f7630();  // compared: 0x11f7630

    Tail_11f7630 tail;  // 10
};
static_assert(offsetof(Function_11f7630, tail) == 0x10, "tail offset");
