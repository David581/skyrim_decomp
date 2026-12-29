// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing and its RTTI).
// Code origin: adapted from the Fallout 4 decompilation; offsets checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_0_f2.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_e_o2.cpp:265 resembles ArrayQuickSortFunctor::operator() (found by the origin check; not opened; CC0-1.0)
// Adapted bodies: FindFirstGreaterEqualSorted and ArrayQuickSortFunctor::operator(), from the cited file (CC0-1.0)
// ArrayQuickSortFunctor, FindFirstGreaterEqualSorted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectListItem, ItemArray452e90, ItemOrder452e90: from bscore/SortedItemArray_452e90.h, labelled there
// a_left, a_right, a_array, a_value, a_functor, a_foundExact, kNotFound: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/SortedItemArray_452e90.h"

// Compares two items: 1 when the first belongs behind the second, -1 when it belongs before it, else 0.
template <class T>
struct ArrayQuickSortFunctor
{
    int operator()(const T& a_left, const T& a_right) const
    {
        if (ItemOrder452e90::IsGreater(a_left, a_right)) {
            return 1;
        }
        if (ItemOrder452e90::IsGreater(a_right, a_left)) {
            return -1;
        }
        return 0;
    }
};

template <class T, class Functor>
std::uint32_t FindFirstGreaterEqualSorted(const ItemArray452e90<T>& a_array, const T& a_value, const Functor& a_functor, bool& a_foundExact);  // compared: 0x452d60

// The index of an element equal to a_value, or of the first greater one; a_foundExact tells which.
template <class T, class Functor>
std::uint32_t FindFirstGreaterEqualSorted(const ItemArray452e90<T>& a_array, const T& a_value, const Functor& a_functor, bool& a_foundExact)
{
    constexpr std::uint32_t kNotFound = ~0u;

    a_foundExact = false;
    std::uint32_t result = kNotFound;
    if (a_array.base.count == 0) {
        result = 0;
    } else {
        std::int32_t low = 0;
        std::int32_t high = static_cast<std::int32_t>(a_array.base.count) - 1;
        while (low <= high && result == kNotFound) {
            const std::uint32_t middle = low + ((high - low) >> 1);
            const int           order = a_functor(a_value, a_array.data[middle]);
            if (order < 0) {
                high = middle - 1;
            } else if (order == 0) {
                result = middle;
                a_foundExact = true;
            } else {
                low = middle + 1;
            }
        }
        if (result == kNotFound) {
            result = low;
        }
    }
    return result;
}
