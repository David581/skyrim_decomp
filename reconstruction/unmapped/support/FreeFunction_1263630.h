// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1263630, ItemVector1263630, Item1263630, Pair1263630, first, second, begin, end, storageEnd, value: GUESS(low); the vector's copy (callee at 0x126c2a0) divides by an item size of 0x108
#pragma once

#include <cstddef>
#include <new>

struct Item1263630;

// A vector of 0x108-byte items. The merged HookedVector (HookedVector_12735a0.h) has the same three pointers but no copy.
struct ItemVector1263630 {
    ItemVector1263630(const ItemVector1263630&);  // callee at 0x126c2a0
    ~ItemVector1263630();

    Item1263630* begin;       // 00
    Item1263630* end;         // 08
    Item1263630* storageEnd;  // 10
};

struct Pair1263630 {
    ItemVector1263630 first;   // 00
    ItemVector1263630 second;  // 18
    unsigned long long value;  // 30
};
static_assert(offsetof(Pair1263630, value) == 0x30, "Pair1263630::value offset");

Pair1263630* Function1263630(Pair1263630* destination, const Pair1263630* source);  // compared: 0x1263630
