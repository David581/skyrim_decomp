// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x245150 (unmapped/support/Obj245150): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj42aa40, Entry42aa40, entries: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An element with its own out-of-line destructor.
class Entry42aa40
{
public:
    ~Entry42aa40();

    std::uint8_t unk00[0x18];  // 00
};

class Obj42aa40
{
public:
    ~Obj42aa40();

    Entry42aa40 entries[2];  // 00
};
