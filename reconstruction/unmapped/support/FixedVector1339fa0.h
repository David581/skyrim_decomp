// Source exposure: mixed (CrashLogger PDB name; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x1347620 (unmapped/support/FixedVector1347620.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// FixedVector1339fa0: CRASHLOGGER_PDB(59818@2026.10.24); an instance of bnet::_impl::FixedVector there
// moveToHeap, kLocalCapacity, local, heap, count, Item1339fa0, a_capacity: GUESS(low); the item type is unknown
#pragma once

#include <cstddef>
#include <vector>

struct Item1339fa0;

// Keeps a few elements in place and moves them to the heap when more are added.
class FixedVector1339fa0
{
public:
    // guess: how many elements fit in place is not known here; the function only relies on the count.
    static constexpr std::size_t kLocalCapacity = 8;

    void moveToHeap(std::size_t a_capacity);  // compared: 0x1339fa0

    // guess: the default allocator stands in for the original one, which uses the shared allocation functions.
    std::vector<Item1339fa0*> heap;  // 00
    std::size_t count;            // 18
    Item1339fa0* local[kLocalCapacity];  // 20
};
static_assert(offsetof(FixedVector1339fa0, count) == 0x18, "FixedVector1339fa0::count offset");
static_assert(offsetof(FixedVector1339fa0, local) == 0x20, "FixedVector1339fa0::local offset");
