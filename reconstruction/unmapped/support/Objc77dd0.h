// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xc66560 (unmapped/support/Objc66560): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objc77dd0, Entryc77dd0, Clear, entries, count, mask, key, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A slot of the table; a key of all ones marks it empty.
struct Entryc77dd0
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
    std::uint64_t unk10;  // 10
};

// A hash table whose mask is one less than its slot count; the top bit of the count is a flag.
class Objc77dd0
{
public:
    void Clear();

    Entryc77dd0*  entries;  // 00
    std::uint32_t count;    // 08
    std::int32_t  mask;     // 0C
};
