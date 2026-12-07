// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x62e660 (reconstruction/unmapped/support/Obj62e660.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj14ae980, Entry14ae980, Clear, entries, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry14ae980
{
    void* first;   // 00
    void* second;  // 08
};

class Obj14ae980
{
public:
    std::uint8_t unk00[0x8];
    void Clear(std::uint32_t a_index, std::uint32_t a_count);

    Entry14ae980* entries;  // 08
};
