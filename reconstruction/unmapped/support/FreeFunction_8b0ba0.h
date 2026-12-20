// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8b0ba0, RefCounted8b0ba0, Pointer8b0ba0, Stack8b0ba0: GUESS(low) STANDIN; a byte stack holding
// reference-counted pointers; owners and element classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class RefCounted8b0ba0
{
public:
    virtual ~RefCounted8b0ba0();
    virtual void DeleteThis();

    // volatile: the interlocked intrinsics the target uses take a volatile long
    volatile long refCount;  // 08
};

// A reference-counting pointer; its destructor is implicitly noexcept, so the release may not throw out of it.
class Pointer8b0ba0
{
public:
    ~Pointer8b0ba0()
    {
        RefCounted8b0ba0* const held = ptr;
        // the target decrements the count with a locked exchange-add and tests the old value
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            held->DeleteThis();
        }
    }

    RefCounted8b0ba0* ptr;  // 00
};

struct Stack8b0ba0
{
    std::uint8_t* data;     // 00
    std::uint32_t unk08;    // 08
    std::uint32_t size;     // 0C, in bytes
};

void Function8b0ba0(void* a_context, Stack8b0ba0& a_stack);  // compared: 0x8b0ba0
