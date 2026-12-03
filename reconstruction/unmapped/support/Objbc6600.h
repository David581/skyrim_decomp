// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x245150 (unmapped/support/Obj245150): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Objbc6600, Entrybc6600, entries: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An element with its own out-of-line destructor.
class Entrybc6600
{
public:
    ~Entrybc6600();

    std::uint8_t unk00[0x18];  // 00
};

class Objbc6600
{
public:
    ~Objbc6600();

    Entrybc6600 entries[2];  // 00
};
