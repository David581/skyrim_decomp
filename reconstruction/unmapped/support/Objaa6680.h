// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa6680, Entryaa6680, Clear, entries, count, mask, key, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A slot of the table; a key of all ones marks it empty.
struct Entryaa6680
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
};

// A hash table whose mask is one less than its slot count; the top bit of the count is a flag.
class Objaa6680
{
public:
    void Clear();

    Entryaa6680*  entries;  // 00
    std::uint32_t count;    // 08
    std::int32_t  mask;     // 0C
};
