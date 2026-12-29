// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included and named headers).
// Code origin: original reconstruction from the pinned image listing; the container has the layout of FixedVector1281c90 in unmapped/support/FixedVector1281c90.h, which has no copy constructor of its own
// SPDX-License-Identifier: CC0-1.0
// HookedFixedVector: STANDIN GUESS(low); FixedVector1281c90 is the same container, seen without copying
// CopyingHookAllocator, allocate, heap, count, storage, T, Room, a_other, a_count: GUESS(low)
// HookAllocator1268750, HookedText: labelled in unmapped/buffers/HookedText_1268750.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "unmapped/buffers/HookedText_1268750.h"

// The hook allocator with the half that gets memory.
template <class T>
class CopyingHookAllocator : public HookAllocator1268750<T>
{
public:
    CopyingHookAllocator() {}

    template <class U>
    CopyingHookAllocator(const CopyingHookAllocator<U>&)
    {
    }

    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};

// Keeps up to Room elements in place; more elements than that live in the heap part.
template <class T, std::size_t Room>
class HookedFixedVector
{
public:
    // Copies the heap part, then assigns the whole list; AssignElements is declared with the units that copy a list.
    HookedFixedVector(const HookedFixedVector& a_other) :
        heap(a_other.heap),
        count(0)
    {
        AssignElements(*this, a_other);
    }

    std::vector<T, CopyingHookAllocator<T>>       heap;           // 00
    std::size_t                                   count;          // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> storage[Room];  // 20
};

// The two instances that the record copied at 0x126d5a3 holds next to each other.
using HookedTexts = HookedFixedVector<HookedText<0x40>, 4>;
static_assert(sizeof(HookedTexts) == 0x1A0, "HookedTexts size");
using HookedValues = HookedFixedVector<std::uint64_t, 9>;
static_assert(sizeof(HookedValues) == 0x68, "HookedValues size");
