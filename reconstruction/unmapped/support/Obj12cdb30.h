// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x2f80f0 (unmapped/support/Obj2f80f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12cdb30, Part12cdb30, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part12cdb30
{
public:
    ~Part12cdb30();

    std::uint64_t unk00;  // 00
};

class Obj12cdb30
{
public:
    ~Obj12cdb30();

    Part12cdb30    first;   // 00
    std::uint64_t unk08;   // 08
    Part12cdb30    second;  // 10
};
