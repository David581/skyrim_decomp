// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8a7750, RefCounted8a7750, Pointer8a7750, Element8a7750, Stack8a7750: GUESS(low) STANDIN; a byte stack of 0x10-byte elements
// led by a reference-counted pointer; owners and element classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class RefCounted8a7750
{
public:
    virtual ~RefCounted8a7750();
    virtual void DeleteThis();

    // volatile: the interlocked intrinsics the target uses take a volatile long
    volatile long refCount;  // 08
};

// A reference-counting pointer; its destructor is implicitly noexcept, so the release may not throw out of it.
class Pointer8a7750
{
public:
    ~Pointer8a7750()
    {
        RefCounted8a7750* const held = ptr;
        // the target decrements the count with a locked exchange-add and tests the old value
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            held->DeleteThis();
        }
    }

    RefCounted8a7750* ptr;  // 00
};

struct Element8a7750
{
    Pointer8a7750 ptr;  // 00
    std::uint8_t unk08[0x8];  // 08
};

struct Stack8a7750
{
    std::uint8_t* data;     // 00
    std::uint32_t unk08;    // 08
    std::uint32_t size;     // 0C, in bytes
};

void Function8a7750(void* a_context, Stack8a7750& a_stack);
