// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xaa6680 (reconstruction/unmapped/support/Objaa6680.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Objc66590, Entryc66590, Clear, entries, count, mask, key, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A slot of the table; a key of all ones marks it empty.
struct Entryc66590
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
    std::uint8_t unk10[0x10];
};

// A hash table whose mask is one less than its slot count; the top bit of the count is a flag.
class Objc66590
{
public:
    void Clear();

    Entryc66590*  entries;  // 00
    std::uint32_t count;    // 08
    std::int32_t  mask;     // 0C
};
