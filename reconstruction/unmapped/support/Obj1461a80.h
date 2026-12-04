// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1461a80, Inner1461a80, Part1461a80, Release1461a80, inner, part: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part1461a80
{
    std::uint64_t unk00;  // 00
};

void Release1461a80(Part1461a80* a_part);

struct Inner1461a80
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Part1461a80   part;   // 10
};

class Obj1461a80
{
public:
    ~Obj1461a80();

    std::uint64_t unk00;  // 00
    Inner1461a80* inner;  // 08
};
