// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function18d7c0, Pair_18d7c0, SmallArray_18d7c0, first, second, capacityAndFlag, unk04, heap, inlineData, data, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pair_18d7c0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08

    bool operator==(const Pair_18d7c0& a_rhs) const
    {
        return first == a_rhs.first && second == a_rhs.second;
    }
};
static_assert(sizeof(Pair_18d7c0) == 0x10, "Pair_18d7c0 size");

struct SmallArray_18d7c0
{
    std::int32_t  capacityAndFlag;  // 00
    std::uint32_t unk04;            // 04
    union
    {
        Pair_18d7c0* heap;
        Pair_18d7c0  inlineData[1];
    } data;              // 08
    std::uint32_t size;  // 18
};
static_assert(offsetof(SmallArray_18d7c0, data) == 0x08, "SmallArray_18d7c0::data offset");
static_assert(offsetof(SmallArray_18d7c0, size) == 0x18, "SmallArray_18d7c0::size offset");

// Compares two small arrays of 16-byte pairs for elementwise equality.
bool Function18d7c0(const SmallArray_18d7c0* a_lhs, const SmallArray_18d7c0* a_rhs);  // compared: 0x18d7c0
