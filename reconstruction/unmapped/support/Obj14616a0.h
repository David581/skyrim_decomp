// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj14616a0, Inner14616a0, Part14616a0, Release14616a0, inner, part: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part14616a0
{
    std::uint64_t unk00;  // 00
};

void Release14616a0(Part14616a0* a_part);

struct Inner14616a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Part14616a0   part;   // 10
};

class Obj14616a0
{
public:
    ~Obj14616a0();

    std::uint64_t unk00;  // 00
    Inner14616a0* inner;  // 08
};
