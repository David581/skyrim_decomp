// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa69c0, Resultaa69c0, Countaa69c0, Functionaa69c0, limit, fits: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Resultaa69c0
{
    bool fits;  // 00
};

class Objaa69c0;
std::int32_t Countaa69c0(Objaa69c0* a_object, void* a_value);

class Objaa69c0
{
public:
    Resultaa69c0 Functionaa69c0(void* a_value);

    std::uint8_t unk00[0xC];  // 00
    std::int32_t limit;       // 0C
};
