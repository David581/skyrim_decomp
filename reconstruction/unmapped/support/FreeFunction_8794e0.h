// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8794e0, RefCounted8794e0, Pointer8794e0, Element8794e0, Stack8794e0: GUESS(low) STANDIN; a byte stack of 0x30-byte elements
// led by a reference-counted pointer; owners and element classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class RefCounted8794e0
{
public:
    virtual ~RefCounted8794e0();
    virtual void DeleteThis();

    // volatile: the interlocked intrinsics the target uses take a volatile long
    volatile long refCount;  // 08
};

// A reference-counting pointer; its destructor is implicitly noexcept, so the release may not throw out of it.
class Pointer8794e0
{
public:
    ~Pointer8794e0()
    {
        RefCounted8794e0* const held = ptr;
        // the target decrements the count with a locked exchange-add and tests the old value
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            held->DeleteThis();
        }
    }

    RefCounted8794e0* ptr;  // 00
};

struct Element8794e0
{
    Pointer8794e0 ptr;  // 00
    std::uint8_t unk08[0x28];  // 08
};

struct Stack8794e0
{
    std::uint8_t* data;     // 00
    std::uint32_t unk08;    // 08
    std::uint32_t size;     // 0C, in bytes
};

void Function8794e0(void* a_context, Stack8794e0& a_stack);
