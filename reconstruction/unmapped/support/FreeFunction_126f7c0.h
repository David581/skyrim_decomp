// Source exposure: mixed (pinned image listing and declarations from the included headers).
// Code origin: adapted from Element144a1d0_126f630.h and Owner1273de0_1273de0.h at 5ce3846f01 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Item13f9470: GUESS(low) STANDIN; the item size and cleanup helper agree with Item13f9120.h
// Release126fe60, a_item, a_flags: GUESS(low); the cleanup call takes an item and a zero flag
// Adapted bodies: destroy follows DestroyAt in Owner1273de0_1273de0.h, using the allocator from GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowthAllocator.h"
#include "Item13f9120.h"

void Release126fe60(Item13f9470* a_item, std::int32_t a_flags);  // callee at 0x126fe60

// Destroy the item in place and leave its storage with the vector.
template <>
template <>
inline void GrowthAllocator<Item13f9470>::destroy<Item13f9470>(Item13f9470* a_item)
{
    if (a_item) {
        Release126fe60(a_item, 0x0);
    }
}

// The vector delegates allocation and both kinds of range copy to separate functions.
template <>
void std::vector<Item13f9470, GrowthAllocator<Item13f9470>>::_Xlength();  // callee at 0x1274260

template <>
bool std::vector<Item13f9470, GrowthAllocator<Item13f9470>>::_Buy(std::size_t);  // callee at 0x1273610

template <>
template <>
Item13f9470* std::vector<Item13f9470, GrowthAllocator<Item13f9470>>::_Ucopy<Item13f9470*>(Item13f9470*, Item13f9470*, Item13f9470*);  // callee at 0x1268b20

template <>
Item13f9470* std::_Copy_unchecked<Item13f9470*, Item13f9470*>(Item13f9470*, Item13f9470*, Item13f9470*);  // callee at 0x1264be0
