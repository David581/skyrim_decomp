// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj24a6c0, Part24a6c0, first, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A member type with its own out-of-line destructor.
class Part24a6c0
{
public:
    ~Part24a6c0();

    std::uint64_t unk00;  // 00
};

class Obj24a6c0
{
public:
    ~Obj24a6c0();

    Part24a6c0 first;   // 00
    Part24a6c0 second;  // 08
};
