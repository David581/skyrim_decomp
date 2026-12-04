// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj227ed0, data, size, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj227ed0
{
public:
    Obj227ed0();

    void*         data;   // 00
    std::uint64_t size;   // 08
    std::uint32_t count;  // 10
};
