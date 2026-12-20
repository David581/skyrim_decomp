// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function51a7e0, Function50f110, Entry51a7e0, Manager51a7e0: GUESS(low) STANDIN; the release of a shared entry whose last release queues it for its manager; classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class Entry51a7e0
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

class Queue51a7e0
{
public:
    void Function50f110(Entry51a7e0* a_entry, std::int32_t a_order);

    // queues an entry behind everything already counted
    void Enqueue(Entry51a7e0* a_entry) { Function50f110(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};

class Manager51a7e0
{
public:
    void* unk000;  // 000
    void* unk008;  // 008
    std::uint8_t unk010[0x1E8];  // 010
    Queue51a7e0 queue;           // 1F8
};

#include "Global31f4e38.h"
void Function51a7e0(Entry51a7e0* a_entry);  // compared: 0x51a7e0
