// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6680 (unmapped/support/Objaa6680): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objac4ba0, Entryac4ba0, Clear, entries, count, mask, key, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A slot of the table; a key of all ones marks it empty.
struct Entryac4ba0
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
};

// A hash table whose mask is one less than its slot count; the top bit of the count is a flag.
class Objac4ba0
{
public:
    void Clear();

    Entryac4ba0*  entries;  // 00
    std::uint32_t count;    // 08
    std::int32_t  mask;     // 0C
};
