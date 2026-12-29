// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted via reconstruction/unmapped/support/FreeFunction_e84300.cpp and its header; adapted bodies: QuickSortSliced_e98d50.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142450000_0_gs.cpp:542
// arr, start, end, less, stack, top, base, limit, len, j, pivot, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via the merged sort
// QuickSortSliced_e98d50, IndexArray_e98d50, SortKey_e98d50, Swap_e98d50, PageShift, PageSize, PageMask, kThreshold, kStackSize, Pages, a, b: GUESS(low); after the same file, in classes named here
// unk00: GUESS(low)
// i: GUESS(low); as in the adapted body
#pragma once

#include <cstddef>
#include <cstdint>

// KeyPages_e98d50, CompareKeys_e98d50, first, second, unk08, data, keys, left, right: GUESS(low)
// The first two fields order the keys. The third has no part in the comparison.
struct SortKey_e98d50
{
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t unk08;
};
static_assert(sizeof(SortKey_e98d50) == 0xC, "sort key size");

struct IndexArray_e98d50
{
    std::uint32_t* data;
    std::uint32_t& operator[](std::size_t i) { return data[i]; }
};

// An array that keeps its items in pages of a fixed size.
struct KeyPages_e98d50
{
    enum
    {
        PageShift = 10,
        PageSize = 1 << PageShift,
        PageMask = PageSize - 1
    };

    // Finds an item through its page.
    SortKey_e98d50& operator[](std::size_t i)
    {
        return Pages[i >> PageShift][i & PageMask];
    }

    std::uint64_t     unk00[3];  // 00
    SortKey_e98d50** Pages;     // 18
};
static_assert(offsetof(KeyPages_e98d50, Pages) == 0x18, "Pages offset");

struct CompareKeys_e98d50
{
    std::uint64_t unk00;
    KeyPages_e98d50* keys;

    bool operator()(const std::uint32_t& a, const std::uint32_t& b) const
    {
        const auto& left = (*keys)[a];
        const auto& right = (*keys)[b];
        if (left.first != right.first) {
            return left.first < right.first;
        }
        return left.second < right.second;
    }
};

// Exchanges two items.
inline void Swap_e98d50(std::uint32_t& a, std::uint32_t& b)
{
    std::uint32_t temp = a;
    a = b;
    b = temp;
}

void QuickSortSliced_e98d50(IndexArray_e98d50& arr, std::size_t start, std::size_t end, const CompareKeys_e98d50& less);
