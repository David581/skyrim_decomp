// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x245150 (unmapped/support/Obj245150): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11750d0, Entry11750d0, entries: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An element with its own out-of-line destructor.
class Entry11750d0
{
public:
    ~Entry11750d0();

    std::uint8_t unk00[0x18];  // 00
};

class Obj11750d0
{
public:
    ~Obj11750d0();

    Entry11750d0 entries[2];  // 00
};
