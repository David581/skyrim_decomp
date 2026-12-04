// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1461ab0, Inner1461ab0, Part1461ab0, Release1461ab0, inner, part: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part1461ab0
{
    std::uint64_t unk00;  // 00
};

void Release1461ab0(Part1461ab0* a_part);

struct Inner1461ab0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Part1461ab0   part;   // 10
};

class Obj1461ab0
{
public:
    ~Obj1461ab0();

    std::uint64_t unk00;  // 00
    Inner1461ab0* inner;  // 08
};
