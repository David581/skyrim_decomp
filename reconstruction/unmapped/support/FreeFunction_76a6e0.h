// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArray_76a6e0, ConstructItems76a6e0, a_array, Elem_76a6e0, value, ptr, unk04, capacity, heap, local, count, unk2C, kLocalCount, GetData, a_start, a_count: GUESS(low); the layout is that of the small array the community headers call BSTSmallArray
#pragma once

#include <cstddef>
#include <cstdint>

// A number and a pointer; both start empty.
struct Elem_76a6e0
{
    Elem_76a6e0() :
        value(0),
        ptr(nullptr)
    {}

    std::uint32_t value;  // 00
    std::uint32_t unk04;  // 04
    void*         ptr;    // 08
};
static_assert(sizeof(Elem_76a6e0) == 0x10, "Elem_76a6e0 size");

// An array that keeps a few elements in place and more of them on the heap.
class SmallArray_76a6e0
{
public:
    static constexpr std::size_t kLocalCount = 2;

    // The capacity is negative while the elements are kept in place.
    Elem_76a6e0* GetData() { return capacity < 0 ? local : heap; }

    std::int32_t capacity;  // 00
    union
    {
        Elem_76a6e0* heap;
        Elem_76a6e0  local[kLocalCount];
    };                    // 08
    std::uint32_t count;  // 28
    std::uint32_t unk2C;  // 2C
};
static_assert(offsetof(SmallArray_76a6e0, heap) == 0x08, "heap offset");
static_assert(offsetof(SmallArray_76a6e0, count) == 0x28, "count offset");

// Constructs a_count elements from index a_start on; the callers grow the array first.
void ConstructItems76a6e0(SmallArray_76a6e0& a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x76a6e0
