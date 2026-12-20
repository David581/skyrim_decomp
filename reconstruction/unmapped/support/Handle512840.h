// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle512840, Function512840, Function514ca0, Entry512840, Queue512840, Manager512840: GUESS(low) STANDIN; a handle that releases a shared entry whose last release queues it for its manager; classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class Entry512840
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

class Queue512840
{
public:
    void Function514ca0(Entry512840* a_entry, std::int32_t a_order);

    // queues an entry behind everything already counted
    void Enqueue(Entry512840* a_entry) { Function514ca0(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};

class Manager512840
{
public:
    void* unk000;  // 000
    void* unk008;  // 008
    std::uint8_t unk010[0x1E8];  // 010
    Queue512840 queue;           // 1F8
};

#include "Global31fd0e8.h"
class Handle512840
{
public:
    void Function512840();  // compared: 0x512840

    Entry512840* entry;  // 00
};
