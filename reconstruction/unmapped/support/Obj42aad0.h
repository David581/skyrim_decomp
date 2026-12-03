// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x245180 (unmapped/support/Obj245180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj42aad0, Entry42aad0, entries: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An element with its own out-of-line destructor.
class Entry42aad0
{
public:
    ~Entry42aad0();

    std::uint8_t unk00[0x18];  // 00
};

class Obj42aad0
{
public:
    ~Obj42aad0();

    Entry42aad0 entries[8];  // 00
};
