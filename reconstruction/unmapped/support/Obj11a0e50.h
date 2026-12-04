// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a0e50, Target11a0e50, Function11a0e50, flags: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Target11a0e50
{
    std::uint8_t  unk000[0x154];  // 000
    std::uint32_t flags;          // 154
};

class Obj11a0e50
{
public:
    static void Function11a0e50(Target11a0e50* a_target);
};
