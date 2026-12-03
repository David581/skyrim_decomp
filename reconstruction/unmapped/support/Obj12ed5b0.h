// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12ed5b0, Inner12ed5b0, Part12ed5b0, Release12ed5b0, inner, part: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part12ed5b0
{
    std::uint64_t unk00;  // 00
};

void Release12ed5b0(Part12ed5b0* a_part);

struct Inner12ed5b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Part12ed5b0   part;   // 10
};

class Obj12ed5b0
{
public:
    ~Obj12ed5b0();

    std::uint64_t unk00;  // 00
    Inner12ed5b0* inner;  // 08
};
