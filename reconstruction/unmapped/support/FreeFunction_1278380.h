// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction of an MSVC standard library insertion sort instantiation from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x1265b10 (unmapped/support/FreeFunction_1265b10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function1278380, Item1278380, ItemLess1278380, unk00, key: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>

struct Item1278380
{
    std::uint64_t unk00[3];
    std::int64_t key;
};

static_assert(offsetof(Item1278380, key) == 0x18, "key offset");

struct ItemLess1278380
{
    bool operator()(std::shared_ptr<Item1278380> a_lhs, std::shared_ptr<Item1278380> a_rhs) const
    {
        return a_lhs->key < a_rhs->key;
    }
};

std::shared_ptr<Item1278380>* Function1278380(
    std::shared_ptr<Item1278380>* a_first,
    std::shared_ptr<Item1278380>* a_last,
    ItemLess1278380 a_pred);
