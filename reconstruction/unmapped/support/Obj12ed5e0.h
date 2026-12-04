// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12ed5b0 (unmapped/support/Obj12ed5b0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj12ed5e0, Inner12ed5e0, Part12ed5e0, Release12ed5e0, inner, part: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part12ed5e0
{
    std::uint64_t unk00;  // 00
};

void Release12ed5e0(Part12ed5e0* a_part);

struct Inner12ed5e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Part12ed5e0   part;   // 10
};

class Obj12ed5e0
{
public:
    ~Obj12ed5e0();

    std::uint64_t unk00;  // 00
    Inner12ed5e0* inner;  // 08
};
