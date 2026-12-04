// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj1386870, Inner1386870, Part1386870, Release1386870, inner, part: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part1386870
{
    std::uint64_t unk00;  // 00
};

void Release1386870(Part1386870* a_part);

struct Inner1386870
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Part1386870   part;   // 10
};

class Obj1386870
{
public:
    ~Obj1386870();

    std::uint64_t unk00;  // 00
    Inner1386870* inner;  // 08
};
