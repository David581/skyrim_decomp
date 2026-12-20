// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle244f30, Function244f30, Function246e80, Entry244f30, Queue244f30, Manager244f30: GUESS(low) STANDIN; a handle that releases a shared entry whose last release queues it for its manager; classes unknown
#pragma once

#include <cstdint>
#include <intrin.h>

class Entry244f30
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

class Queue244f30
{
public:
    void Function246e80(Entry244f30* a_entry, std::int32_t a_order);

    // queues an entry behind everything already counted
    void Enqueue(Entry244f30* a_entry) { Function246e80(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};

class Manager244f30
{
public:
    void* unk000;  // 000
    void* unk008;  // 008
    std::uint8_t unk010[0x1E8];  // 010
    Queue244f30 queue;           // 1F8
};

#include "Global31a4300.h"
class Handle244f30
{
public:
    void Function244f30();  // compared: 0x244f30

    Entry244f30* entry;  // 00
};
