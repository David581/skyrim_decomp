// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x245150 (unmapped/support/Obj245150): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj506ff0, Entry506ff0, entries: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An element with its own out-of-line destructor.
class Entry506ff0
{
public:
    ~Entry506ff0();

    std::uint8_t unk00[0x18];  // 00
};

class Obj506ff0
{
public:
    ~Obj506ff0();

    Entry506ff0 entries[2];  // 00
};
