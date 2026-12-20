// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfbe120, Functionfbe120, unkBC: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Objfbe120
{
public:
    std::uint16_t Functionfbe120() const;
    std::uint8_t unk00[0xBC];  // 00
    std::uint16_t unkBC;  // BC
};
