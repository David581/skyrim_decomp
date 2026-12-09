// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Console: EXE_RTTI
// SortedKeyArray90c300, Search, keys, capacity, gap0C, count, gap14, key, ignored, found, low, high, middle, match, position, probe, total, kNotFound: GUESS(low); the stand-in array is named after its role and address because the owner of this array type is not established
#pragma once

#include <cstdint>

// An ascending array of 32-bit keys in the engine's heap-allocated array layout.
class SortedKeyArray90c300
{
public:
    static constexpr std::int32_t kNotFound = -1;

    // Binary search for key: returns its index and sets found, or returns the index it would be
    // inserted at. The third argument is passed by callers but not read here.
    std::int32_t Search(const std::uint32_t& key, std::uint32_t ignored, bool& found) const;

    const std::uint32_t& operator[](std::uint32_t position) const { return keys[position]; }

    // 00
    std::uint32_t* keys;
    // 08
    std::uint32_t capacity;
    std::uint32_t gap0C;
    // 10
    std::uint32_t count;
    std::uint32_t gap14;
};
static_assert(0x18 == sizeof(SortedKeyArray90c300), "array header size");

// The console whose key array uses this search; its members are not modelled here.
class Console
{
};
