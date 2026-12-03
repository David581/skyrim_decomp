// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2f80f0, Part2f80f0, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part2f80f0
{
public:
    ~Part2f80f0();

    std::uint64_t unk00;  // 00
};

class Obj2f80f0
{
public:
    ~Obj2f80f0();

    Part2f80f0    first;   // 00
    std::uint64_t unk08;   // 08
    Part2f80f0    second;  // 10
};
