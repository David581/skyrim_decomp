// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedVector1347620: CRASHLOGGER_PDB(59818@2026.10.24); an instance of bnet::_impl::FixedVector there
// moveToHeap, local, heap, count, Item1347620, a_capacity, i: GUESS(low); the item type is unknown
#pragma once

#include <cstddef>
#include <vector>

struct Item1347620;

// Keeps a few elements in place and moves them to the heap when more are added.
class FixedVector1347620
{
public:
    void moveToHeap(std::size_t a_capacity);  // compared: 0x1347620

    // guess: the default allocator stands in for the original one, which uses the shared allocation functions.
    std::vector<Item1347620*> heap;  // 00
    std::size_t count;            // 18
    // Room for four elements: the function that adds them (0x1345fd0) moves them to the heap when four are there.
    Item1347620* local[4];  // 20
};
static_assert(offsetof(FixedVector1347620, count) == 0x18, "FixedVector1347620::count offset");
static_assert(offsetof(FixedVector1347620, local) == 0x20, "FixedVector1347620::local offset");
static_assert(sizeof(FixedVector1347620) == 0x40, "FixedVector1347620 size");
