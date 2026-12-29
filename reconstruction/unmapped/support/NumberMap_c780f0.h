// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; a twin of 0xac5050 (unmapped/support/PointerMapac5050.cpp)
// SPDX-License-Identifier: CC0-1.0
// NumberMap_c780f0, NumberMap_c780f0::Get, NumberMap_c780f0::FindKey, NumberMap_c780f0::Entry, Value_c780f0, key, value, unk00, unk08, unk10, entries, numEntries, hashMod, a_key, a_value, Result_c780f0, kSuccess_c780f0, kFailure_c780f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum Result_c780f0
{
    kSuccess_c780f0 = 0,
    kFailure_c780f0 = 1
};

// What the map keeps for a number.
struct Value_c780f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// An open-addressed hash table from numbers to records, with a power-of-two number of slots.
class NumberMap_c780f0
{
public:
    struct Entry
    {
        std::uint32_t key;    // 00
        Value_c780f0  value;  // 08
    };

    // Reads the record stored for a key; leaves a_value alone when the key is missing.
    Result_c780f0 Get(std::uint32_t a_key, Value_c780f0* a_value) const;  // compared: 0xc780f0

    // The slot that holds a key, or the slot count when there is none.
    int FindKey(std::uint32_t a_key) const;  // callee at 0xc77f50

    Entry*       entries;     // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C
};
static_assert(sizeof(NumberMap_c780f0::Entry) == 0x20, "Entry size");
static_assert(offsetof(NumberMap_c780f0, hashMod) == 0x0C, "hashMod offset");
