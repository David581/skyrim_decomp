// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates over stand-in element types
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Std_pop_heap_hole_1267750, Item1267750, Pred1267750, key: GUESS(low) STANDIN
#pragma once

#include <algorithm>
#include <cstdint>
#include <memory>

// guess: element ordered by a 64-bit key; only the key offset is established.
struct Item1267750
{
    std::uint8_t unk00[0x18];  // 00
    std::int64_t key;          // 18
};

// guess: comparator taking both shared pointers by value.
struct Pred1267750
{
    bool operator()(std::shared_ptr<Item1267750> a_lhs, std::shared_ptr<Item1267750> a_rhs) const
    {
        return a_lhs->key < a_rhs->key;
    }
};

struct Std_pop_heap_hole_1267750
{
};
