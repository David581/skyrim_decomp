// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x245180 (unmapped/support/Obj245180): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1175100, Entry1175100, entries: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// An element with its own out-of-line destructor.
class Entry1175100
{
public:
    ~Entry1175100();

    std::uint8_t unk00[0x18];  // 00
};

class Obj1175100
{
public:
    ~Obj1175100();

    Entry1175100 entries[8];  // 00
};
