// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction of an MSVC standard library insertion sort instantiation from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1265b10, Item1265b10, ItemLess1265b10, unk00, key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Item1265b10
{
    std::uint64_t unk00[3];
    std::int64_t key;
};
static_assert(offsetof(Item1265b10, key) == 0x18, "key offset");

struct ItemLess1265b10
{
    bool operator()(std::shared_ptr<Item1265b10> a_lhs, std::shared_ptr<Item1265b10> a_rhs) const
    {
        return a_lhs->key < a_rhs->key;
    }
};

std::shared_ptr<Item1265b10>* Function1265b10(
    std::shared_ptr<Item1265b10>* a_first,
    std::shared_ptr<Item1265b10>* a_last,
    ItemLess1265b10 a_pred);  // compared: 0x1265b10
