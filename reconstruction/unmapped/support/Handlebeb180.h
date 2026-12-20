// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handlebeb180, Functionbeb180, Functionbc8620, Entrybeb180, Queuebeb180, Managerbeb180: GUESS(low) STANDIN; a handle that releases a shared entry whose last release queues it for its manager; classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class Entrybeb180
{
public:
    // the compare-exchange of the state word; returns the value it found
    long CompareExchangeState(long a_desired, long a_expected)
    {
        // the target swaps the state with a locked compare-exchange
        return _InterlockedCompareExchange(&state, a_desired, a_expected);
    }
    void* unk00;            // 00
    std::uint32_t unk08;    // 08
    // volatile: the interlocked intrinsics the target uses take a volatile long
    volatile long state;    // 0C
};

class Queuebeb180
{
public:
    void Functionbc8620(Entrybeb180* a_entry, std::int32_t a_order);

    // queues an entry behind everything already counted
    void Enqueue(Entrybeb180* a_entry) { Functionbc8620(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};

class Managerbeb180
{
public:
    void* unk000;  // 000
    void* unk008;  // 008
    std::uint8_t unk010[0x1E8];  // 010
    Queuebeb180 queue;           // 1F8
};

#include "Global32045f0.h"
class Handlebeb180
{
public:
    void Functionbeb180();  // compared: 0xbeb180

    Entrybeb180* entry;  // 00
};
