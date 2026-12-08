// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11a0e50 (unmapped/support/Obj11a0e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11a1060, Target11a1060, Function11a1060, flags: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Target11a1060
{
    std::uint8_t  unk000[0x150];  // 000
    std::uint32_t flags;          // 150
};

class Obj11a1060
{
public:
    static void Function11a1060(Target11a1060* a_target);
};
