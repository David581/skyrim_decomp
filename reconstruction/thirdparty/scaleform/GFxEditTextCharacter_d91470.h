// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, FindEntry, KeyedEntry, key, payload, entryHead, entries, entryCount, characterHead, KeyedTable, LowerBound, table, CompareKey, wanted, first, span, half, middle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One record of a table kept sorted by key.
struct KeyedEntry
{
    std::int32_t entryHead;
    // 04
    std::int32_t key;
    void* payload;
};
static_assert(0x10 == sizeof(KeyedEntry), "sorted table record");

// A table of records sorted by key.
struct KeyedTable
{
    // Index of the first record whose key is not below wanted.
    std::size_t LowerBound(std::int32_t wanted) const;

    KeyedEntry* entries;
    // 08
    std::size_t entryCount;
};

class GFxEditTextCharacter
{
public:
    // The record whose key equals wanted, or null.
    KeyedEntry* FindEntry(std::int32_t wanted);

    std::uint8_t characterHead[0x18];
    // 18
    KeyedTable table;
};
