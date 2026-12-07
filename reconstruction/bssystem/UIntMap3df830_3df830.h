// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// UIntMap3df830, UIntMap3df830::Find, HashKeyce2570, capacity, freeCount, unk14, sentinel, unk20, entries, UIntMapEntry3df830, key, value, next: GUESS(low)
// unk00, unk08: GUESS(low)
#pragma once

#include <cstdint>

struct UIntMapEntry3df830
{
    std::uint32_t key;
    std::uint32_t value;
    UIntMapEntry3df830* next;
};
static_assert(0x10 == sizeof(UIntMapEntry3df830), "entry stride");

// Hashes a 32 bit key into the out word.
void HashKeyce2570(std::uint32_t* hashOut, std::uint32_t key);

// A chained hash table from one 32 bit word to another.
class UIntMap3df830
{
public:
    // Looks the key up and copies its value out; returns whether it was present.
    bool Find(const std::uint32_t& key, std::uint32_t* valueOut) const;

    // 00
    std::uint64_t unk00;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint32_t freeCount;
    std::uint32_t unk14;
    // 18
    UIntMapEntry3df830* sentinel;
    // 20
    std::uint64_t unk20;
    // 28
    UIntMapEntry3df830* entries;
};
static_assert(0x30 == sizeof(UIntMap3df830), "table header size");
