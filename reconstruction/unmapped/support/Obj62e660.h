// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj62e660, Entry62e660, Clear, entries, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry62e660
{
    void* first;   // 00
    void* second;  // 08
};

class Obj62e660
{
public:
    void Clear(std::uint32_t a_index, std::uint32_t a_count);

    Entry62e660* entries;  // 00
};
