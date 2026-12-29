// Source exposure: mixed (community declarations; sibling declarations, momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_7_o2.cpp:531); offsets, callees and types from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_6_f5_mbstarrayheap.cpp:302 resembles FindFirstGreaterEqualSorted (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:68 resembles BSTArray::operator[] (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_7_o2.cpp:531
// FindFirstGreaterEqualSorted, SearchRange, BSTTuple, TupleUtils::FirstObjectSortingFunctor, BSTSmallArrayHeapAllocator, BSTArray, BSTArrayBase, CombatInventoryItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// size, capacity, usesInternalBuffer, heapBuffer, internalBuffer, GetBuffer: GUESS(low)
// first, second, value_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatInventoryItem;

// Two values kept together.
template <class First, class Second>
struct BSTTuple
{
    First  first;   // 00
    Second second;  // 08
};
static_assert(sizeof(BSTTuple<float, CombatInventoryItem*>) == 0x10, "the element size the search steps by");

namespace TupleUtils
{
    // Orders two tuples by their first value.
    template <class First, class Second>
    struct FirstObjectSortingFunctor
    {
        bool operator()(const BSTTuple<First, Second>& a_left, const BSTTuple<First, Second>& a_right) const
        {
            return a_right.first > a_left.first;
        }
    };
}

// Keeps up to N bytes of elements in place and moves to the heap when they do not fit.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    const void* GetBuffer() const { return usesInternalBuffer ? internalBuffer : heapBuffer; }

    std::uint32_t capacity : 31;           // 000:00
    std::uint32_t usesInternalBuffer : 1;  // 000:31
    union
    {
        const void*  heapBuffer;         // 008
        std::uint8_t internalBuffer[N];  // 008
    };
};
static_assert(sizeof(BSTSmallArrayHeapAllocator<2048>) == 0x808, "BSTSmallArrayHeapAllocator size");

class BSTArrayBase
{
public:
    std::uint32_t size;  // 0
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    using value_type = T;

    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(Allocator::GetBuffer())[a_index]; }
};

// Halves the range until the key is found or the range is empty; returns the start of what is left of the range.
template <class Array, class Key, class Functor>
inline std::int32_t SearchRange(const Array& a_array, const Key& a_key, const Functor& a_functor, std::int32_t a_low,
                                std::int32_t a_high, std::uint32_t& a_found, bool& a_foundExact)
{
    while (a_low <= a_high) {
        if (a_found != static_cast<std::uint32_t>(-1)) {
            return a_low;
        }
        const std::int32_t                middle = a_low + ((a_high - a_low) >> 1);
        const typename Array::value_type& element = a_array[middle];
        if (!a_functor(element, a_key)) {
            if (a_functor(a_key, element)) {
                a_high = middle - 1;
            } else {
                a_found = middle;
                a_foundExact = true;
            }
        } else {
            a_low = middle + 1;
        }
    }
    return a_low;
}

// Returns the index of the entry equal to the key, or the index where the key belongs in the sorted array.
template <class T, class Functor, class Allocator, class Key>
std::uint32_t FindFirstGreaterEqualSorted(const BSTArray<T, Allocator>& a_array, const Key& a_key, const Functor& a_functor,
                                          bool& a_foundExact);
