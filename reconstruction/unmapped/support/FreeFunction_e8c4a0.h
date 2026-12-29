// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted via reconstruction/unmapped/support/FreeFunction_e84300.cpp and its header; adapted bodies: QuickSortSliced_e8c4a0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142450000_0_gs.cpp:542
// arr, start, end, less, stack, top, base, limit, len, j, pivot, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via the merged sort
// QuickSortSliced_e8c4a0, ArrayPaged_e8c4a0, SortItem_e8c4a0, Swap_e8c4a0, PageShift, PageSize, PageMask, kThreshold, kStackSize, Pages, a, b, unk08, unk10, unk18: GUESS(low); after the same file, in classes named here
// unk00: GUESS(low)
// i: GUESS(low); as in the adapted body
#pragma once

#include <cstddef>
#include <cstdint>

// One item of the sorted array; the sort only copies it, so the meaning of the four fields is not known.
struct SortItem_e8c4a0
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(SortItem_e8c4a0) == 0x20, "sort item size");

// An array that keeps its items in pages of a fixed size.
struct ArrayPaged_e8c4a0
{
    enum
    {
        PageShift = 6,
        PageSize = 1 << PageShift,
        PageMask = PageSize - 1
    };

    // Finds an item through its page.
    SortItem_e8c4a0& operator[](std::size_t i)
    {
        return Pages[i >> PageShift][i & PageMask];
    }

    std::uint64_t     unk00[3];  // 00
    SortItem_e8c4a0** Pages;     // 18
};
static_assert(offsetof(ArrayPaged_e8c4a0, Pages) == 0x18, "Pages offset");

// Exchanges two items.
inline void Swap_e8c4a0(SortItem_e8c4a0& a, SortItem_e8c4a0& b)
{
    SortItem_e8c4a0 temp = a;
    a = b;
    b = temp;
}

void QuickSortSliced_e8c4a0(ArrayPaged_e8c4a0& arr, std::size_t start, std::size_t end, bool (*less)(const SortItem_e8c4a0&, const SortItem_e8c4a0&));
