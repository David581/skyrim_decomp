// Source exposure: mixed (sibling decompilation through a merged unit; the pinned image listing).
// Code origin: the body follows the merged unit unmapped/support/BoneLodPartition_be2140.cpp, itself adapted from the sibling decompilation; compared with the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x55bc00 IndexArray_55bc00::Partition
// CI hash: 0x55bc00 ?Partition@IndexArray_55bc00@@QEAAIPEBXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_9_o2.cpp:191
// Adapted bodies: IndexArray_55bc00::Partition.
#include "IndexArray_55bc00.h"

// Exchanges two entries as whole 8-byte words.
static inline void Exchange(IndexEntry_55bc00& a_left, IndexEntry_55bc00& a_right)
{
    std::uint64_t* const left = reinterpret_cast<std::uint64_t*>(&a_left);
    std::uint64_t* const right = reinterpret_cast<std::uint64_t*>(&a_right);
    const std::uint64_t kept = *left;
    *left = *right;
    *right = kept;
}

// Returns 1 when the first number is larger than the second.
static inline std::int32_t Compare(const IndexEntry_55bc00& a_left, const IndexEntry_55bc00& a_right)
{
    if (a_left.key > a_right.key) {
        return 1;
    }
    return 0;
}

// Moves inward from both ends and exchanges entries that are on the wrong side; the comparer argument has no state and is not read.
std::uint32_t IndexArray_55bc00::Partition(const void* a_compare, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t low = a_low;
    std::uint32_t high = a_high;
    const IndexEntry_55bc00& pivot = items[a_low];
    while (low < high) {
        while (low < high && Compare(pivot, items[high]) > 0) {
            --high;
        }
        while (low < high && Compare(pivot, items[low]) <= 0) {
            ++low;
        }
        if (low < high) {
            Exchange(items[low], items[high]);
        }
    }
    Exchange(items[a_low], items[high]);
    return high;
}
