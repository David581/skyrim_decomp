// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objdab840, Functiondab840, Valuedab840, Release, type, value: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A tagged value; releasing it frees what it holds.
class Valuedab840
{
public:
    void Release();

    std::uint8_t type;  // 00
};

class Objdab840
{
public:
    void Functiondab840();

    std::uint64_t unk00;  // 00
    Valuedab840*  value;  // 08
};
