// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction of an MSVC standard library insertion sort instantiation from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x1265b10 (unmapped/support/FreeFunction_1265b10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Function1265e50, Item1265e50, ItemLess1265e50, unk00, key: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>

struct Item1265e50
{
    std::uint64_t unk00[3];
    std::int64_t key;
};

static_assert(offsetof(Item1265e50, key) == 0x18, "key offset");

struct ItemLess1265e50
{
    bool operator()(std::shared_ptr<Item1265e50> a_lhs, std::shared_ptr<Item1265e50> a_rhs) const
    {
        return a_lhs->key < a_rhs->key;
    }
};

std::shared_ptr<Item1265e50>* Function1265e50(
    std::shared_ptr<Item1265e50>* a_first,
    std::shared_ptr<Item1265e50>* a_last,
    ItemLess1265e50 a_pred);
