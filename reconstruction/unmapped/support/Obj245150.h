// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj245150, Entry245150, entries: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An element with its own out-of-line destructor.
class Entry245150
{
public:
    ~Entry245150();

    std::uint8_t unk00[0x18];  // 00
};

class Obj245150
{
public:
    ~Obj245150();

    Entry245150 entries[2];  // 00
};
