// Source exposure: binary-analysis
// Template from the C++ standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of standard templates over stand-in element types
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Std_med3_1266310, Item1266310, Pred1266310, key, unk00, a_lhs, a_rhs: GUESS(low) STANDIN
#pragma once

#include <algorithm>
#include <cstdint>
#include <memory>

// guess: element ordered by a 64-bit key; only the key offset is established.
struct Item1266310
{
    std::uint8_t unk00[0x18];  // 00
    std::int64_t key;          // 18
};

// guess: comparator taking both shared pointers by value.
struct Pred1266310
{
    // 0x126fdb0 Pred1266310::operator()
    // Orders the two elements by their keys.
    bool operator()(std::shared_ptr<Item1266310> a_lhs, std::shared_ptr<Item1266310> a_rhs) const
    {
        return a_lhs->key < a_rhs->key;
    }
};

struct Std_med3_1266310
{
};
