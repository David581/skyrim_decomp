// Source exposure: mixed (the pinned image listing; declarations of the included merged header).
// Code origin: the heap step is the compiler's standard template; element type and order written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text_13df8c0, Entry_13df8c0, EntryOrder_13df8c0, CompareText_13df8c0, data, size, name, unk10, unk18: GUESS(low) STANDIN; the original types are unknown
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "TextOrder141a1e0.h"

// A run of characters that is not terminated.
struct Text_13df8c0
{
    Text_13df8c0& operator=(const Text_13df8c0& a_other)
    {
        data = a_other.data;
        size = a_other.size;
        return *this;
    }

    const char* data;  // 00
    std::size_t size;  // 08
};

// An element of the heap; only its name takes part in the order.
struct Entry_13df8c0
{
    Text_13df8c0  name;   // 00
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Entry_13df8c0) == 0x20, "Entry_13df8c0 size");

// Tells which name comes first: by the characters, and if these are the same the shorter one.
inline int CompareText_13df8c0(const Text_13df8c0& a_left, const Text_13df8c0& a_right);

inline int CompareText_13df8c0(const Text_13df8c0& a_left, const Text_13df8c0& a_right)
{
    const int order = CompareBytes128ec60(a_left.data, a_right.data, (std::min)(a_left.size, a_right.size));
    if (order != 0 || a_left.size == a_right.size) {
        return order;
    }
    return a_left.size > a_right.size ? 1 : -1;
}

// Orders the elements by their names.
struct EntryOrder_13df8c0
{
    bool operator()(const Entry_13df8c0& a_left, const Entry_13df8c0& a_right) const
    {
        return CompareText_13df8c0(a_left.name, a_right.name) < 0;
    }
};
