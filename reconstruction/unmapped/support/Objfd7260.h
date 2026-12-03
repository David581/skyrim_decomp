// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x245180 (unmapped/support/Obj245180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objfd7260, Entryfd7260, entries: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An element with its own out-of-line destructor.
class Entryfd7260
{
public:
    ~Entryfd7260();

    std::uint8_t unk00[0x18];  // 00
};

class Objfd7260
{
public:
    ~Objfd7260();

    Entryfd7260 entries[8];  // 00
};
