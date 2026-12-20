// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8c5f30, RefCounted8c5f30, Pointer8c5f30, Stack8c5f30: GUESS(low) STANDIN; a byte stack holding
// reference-counted pointers; owners and element classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class RefCounted8c5f30
{
public:
    virtual ~RefCounted8c5f30();
    virtual void DeleteThis();

    // volatile: the interlocked intrinsics the target uses take a volatile long
    volatile long refCount;  // 08
};

// A reference-counting pointer; its destructor is implicitly noexcept, so the release may not throw out of it.
class Pointer8c5f30
{
public:
    ~Pointer8c5f30()
    {
        RefCounted8c5f30* const held = ptr;
        // the target decrements the count with a locked exchange-add and tests the old value
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            held->DeleteThis();
        }
    }

    RefCounted8c5f30* ptr;  // 00
};

struct Stack8c5f30
{
    std::uint8_t* data;     // 00
    std::uint32_t unk08;    // 08
    std::uint32_t size;     // 0C, in bytes
};

void Function8c5f30(void* a_context, Stack8c5f30& a_stack);  // compared: 0x8c5f30
