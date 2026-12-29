// Source exposure: mixed (sibling decompilation through a merged unit; the pinned image listing).
// Code origin: the body follows the merged unit unmapped/support/BoneLodPartition_be2140.cpp, itself adapted from the sibling decompilation; compared with the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_c_o2.cpp:479 resembles Exchange (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// IndexArray_55bc00: STANDIN GUESS(low); the array that the merged unit FreeFunction_55b4c0.h sorts, seen by its first member only
// IndexEntry_55bc00, key, index, items, Partition, a_compare, a_low, a_high: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An index with the number it is sorted by.
struct IndexEntry_55bc00
{
    float         key;    // 00
    std::uint32_t index;  // 04
};
static_assert(sizeof(IndexEntry_55bc00) == 0x8, "IndexEntry_55bc00 size");

// Partial view of the sorted array: the pointer to its entries.
struct IndexArray_55bc00
{
    // Splits the range around its first entry, larger numbers first, and returns where that entry ends up.
    std::uint32_t Partition(const void* a_compare, std::uint32_t a_low, std::uint32_t a_high);  // compared: 0x55bc00

    IndexEntry_55bc00* items;  // 00
};
