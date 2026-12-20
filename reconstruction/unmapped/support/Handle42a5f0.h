// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle42a5f0, Function42a5f0, Function42ee60, Entry42a5f0, Queue42a5f0, Manager42a5f0: GUESS(low) STANDIN; a handle that releases a shared entry whose last release queues it for its manager; classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class Entry42a5f0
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

class Queue42a5f0
{
public:
    void Function42ee60(Entry42a5f0* a_entry, std::int32_t a_order);

    // queues an entry behind everything already counted
    void Enqueue(Entry42a5f0* a_entry) { Function42ee60(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};

class Manager42a5f0
{
public:
    void* unk000;  // 000
    void* unk008;  // 008
    std::uint8_t unk010[0x1E8];  // 010
    Queue42a5f0 queue;           // 1F8
};

#include "Global31e1180.h"
class Handle42a5f0
{
public:
    void Function42a5f0();  // compared: 0x42a5f0

    Entry42a5f0* entry;  // 00
};
