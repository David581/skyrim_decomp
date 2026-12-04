// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x11a0e50 (unmapped/support/Obj11a0e50): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj11a77d0, Target11a77d0, Function11a77d0, flags: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Target11a77d0
{
    std::uint8_t  unk000[0x154];  // 000
    std::uint32_t flags;          // 154
};

class Obj11a77d0
{
public:
    static void Function11a77d0(Target11a77d0* a_target);
};
