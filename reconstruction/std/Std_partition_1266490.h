// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates over stand-in element types
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Std_partition_1266490, Item1266490, Pred1266490, key: GUESS(low) STANDIN
#pragma once

#include <algorithm>
#include <cstdint>
#include <memory>

// guess: element ordered by a 64-bit key; only the key offset is established.
struct Item1266490
{
    std::uint8_t unk00[0x18];  // 00
    std::int64_t key;          // 18
};

// guess: comparator taking both shared pointers by value.
struct Pred1266490
{
    bool operator()(std::shared_ptr<Item1266490> a_lhs, std::shared_ptr<Item1266490> a_rhs) const
    {
        return a_lhs->key < a_rhs->key;
    }
};

struct Std_partition_1266490
{
};
