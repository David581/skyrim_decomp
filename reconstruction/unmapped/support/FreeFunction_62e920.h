// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefCounted_62e920, SmartPtr_62e920, Queue_62e920, Function62e920, unk00, refCount, ptr, entries, count, tail, a_other, a_queue, a_value, hasRoom: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Intrusively reference-counted message target.
struct RefCounted_62e920
{
    std::uint8_t  unk00[0x08];  // 00
    // volatile: required by _InterlockedIncrement on the intrusive reference count
    volatile long refCount;     // 08
};
static_assert(offsetof(RefCounted_62e920, refCount) == 0x08, "RefCounted_62e920::refCount offset");

// Smart pointer incrementing the intrusive reference count on copy.
struct SmartPtr_62e920
{
    SmartPtr_62e920(const SmartPtr_62e920& a_other)
        : ptr(a_other.ptr)
    {
        if (a_other.ptr != nullptr) {
            // Reference counts are updated atomically across engine threads.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    RefCounted_62e920* ptr;  // 00
};
static_assert(sizeof(SmartPtr_62e920) == 0x08, "SmartPtr_62e920 size");

// Fixed-capacity 8-slot circular queue of smart pointers.
struct Queue_62e920
{
    std::uint8_t    unk00[0x10];  // 00
    SmartPtr_62e920 entries[8];   // 10
    std::uint32_t   count;        // 50
    std::uint32_t   tail;         // 54
};
static_assert(offsetof(Queue_62e920, entries) == 0x10, "Queue_62e920::entries offset");
static_assert(offsetof(Queue_62e920, count) == 0x50, "Queue_62e920::count offset");
static_assert(offsetof(Queue_62e920, tail) == 0x54, "Queue_62e920::tail offset");

// Appends a copy of a_value to the ring buffer if space remains.
bool Function62e920(Queue_62e920* a_queue, const SmartPtr_62e920& a_value);  // compared: 0x62e920
