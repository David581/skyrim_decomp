// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x11f7630 (reconstruction/unmapped/support/Function_11f7630.cpp): source copied with names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function_4de820, Ref_4de820, Elem_4de820, Base_4de820, Tail_4de820: GUESS(low)
// RefPtr_4de820, capacity, data, ptr, ref, ref08, refCount, size, tail: GUESS(low) STANDIN; names kept from the matched twin at 0x11f7630
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Ref_4de820
{
    virtual ~Ref_4de820();  // +0x00

    // volatile: the count is changed through _InterlockedExchangeAdd, which takes a volatile long.
    volatile long refCount;    // 08
};

static_assert(offsetof(Ref_4de820, refCount) == 0x8, "refCount offset");

struct RefPtr_4de820
{
    void Release()
    {
        Ref_4de820* ref = ptr;
        // intrinsic: atomic decrement of the intrusive reference count
        if (ref && _InterlockedExchangeAdd(&ref->refCount, -1) == 1) {
            delete ref;
        }
    }

    Ref_4de820* ptr;  // 00
};

struct Elem_4de820
{
    std::uint64_t unk00;   // 00
    RefPtr_4de820 ref08;  // 08
};

static_assert(sizeof(Elem_4de820) == 0x10, "Elem_4de820 size");

static_assert(offsetof(Elem_4de820, ref08) == 0x08, "ref08 offset");

struct Base_4de820
{
    ~Base_4de820();  // external: 0xce0f30
    void Free();      // external: 0xce0ed0

    Elem_4de820* data;      // 00
    std::uint64_t capacity;  // 08
};

struct Tail_4de820
{
    ~Tail_4de820();  // external: 0xce0ca0

    std::uint32_t size;  // 00
};

class Function_4de820 : public Base_4de820
{
public:
    ~Function_4de820();  // compared: 0x4de820

    Tail_4de820 tail;  // 10
};

static_assert(offsetof(Function_4de820, tail) == 0x10, "tail offset");
