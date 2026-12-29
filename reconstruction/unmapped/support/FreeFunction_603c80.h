// Source exposure: mixed (the pinned image listing; through Lambda22f0981d_5ae5a0.h, its RTTI and sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MakePair603c80, Pair603c80, NumberAndText_603c80, first, second, unk00, unk08, a_first, a_second, a_other: GUESS(low)
// Capture584b00, BSStringT, DynamicMemoryManagementPol: declared in the included std/Lambda22f0981d_5ae5a0.h, labelled there
// Adapted bodies: none
#pragma once

#include "../../std/Lambda22f0981d_5ae5a0.h"

// A number and a string.
struct NumberAndText_603c80
{
    NumberAndText_603c80(const NumberAndText_603c80& a_other);  // callee at 0xce7ac0
    ~NumberAndText_603c80();                                    // callee at 0xce7b10

    std::uint32_t                                   unk00;  // 00
    BSStringT<char, -1, DynamicMemoryManagementPol> unk08;  // 08
};
static_assert(sizeof(NumberAndText_603c80) == 0x18, "NumberAndText_603c80 size");

struct Pair603c80
{
    Pair603c80(const Capture584b00& a_first, const NumberAndText_603c80& a_second) : first(a_first), second(a_second) {}

    Capture584b00        first;   // 00
    NumberAndText_603c80 second;  // 28
};
static_assert(offsetof(Pair603c80, second) == 0x28, "Pair603c80::second offset");

Pair603c80 MakePair603c80(Capture584b00 a_first, NumberAndText_603c80 a_second);  // compared: 0x603c80
