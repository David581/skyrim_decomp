// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8cf440, RefCounted8cf440, Pointer8cf440, Element8cf440, Stack8cf440: GUESS(low) STANDIN; a byte stack of 0x10-byte elements
// led by a reference-counted pointer; owners and element classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class RefCounted8cf440
{
public:
    virtual ~RefCounted8cf440();
    virtual void DeleteThis();

    // volatile: the interlocked intrinsics the target uses take a volatile long
    volatile long refCount;  // 08
};

// A reference-counting pointer; its destructor is implicitly noexcept, so the release may not throw out of it.
class Pointer8cf440
{
public:
    ~Pointer8cf440()
    {
        RefCounted8cf440* const held = ptr;
        // the target decrements the count with a locked exchange-add and tests the old value
        if (held && _InterlockedExchangeAdd(&held->refCount, -1) == 1) {
            held->DeleteThis();
        }
    }

    RefCounted8cf440* ptr;  // 00
};

struct Element8cf440
{
    Pointer8cf440 ptr;  // 00
    std::uint8_t unk08[0x8];  // 08
};

struct Stack8cf440
{
    std::uint8_t* data;     // 00
    std::uint32_t unk08;    // 08
    std::uint32_t size;     // 0C, in bytes
};

void Function8cf440(void* a_context, Stack8cf440& a_stack);
