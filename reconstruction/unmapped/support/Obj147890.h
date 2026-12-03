// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj147890, Function147890, count: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj147890
{
public:
    std::uint32_t Function147890(std::uint64_t a_key) const;

    std::uint64_t unk00;  // 00
    std::uint32_t count;  // 08
};
