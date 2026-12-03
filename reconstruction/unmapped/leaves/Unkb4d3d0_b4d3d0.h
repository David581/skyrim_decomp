// Source exposure: binary-analysis.
// Code origin: original bounded scalar accessor reconstruction. Stamped as a twin of matched 0x1cc700 (unmapped/leaves/Unk1cc700_1cc700): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkb4d3d0: GUESS(low)
// Unkb4d3d0::Functionb4d3d0: GUESS(low)
// Unkb4d3d0::unk161: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkb4d3d0
{
public:
    bool Functionb4d3d0();
    std::uint8_t unknown00[353];
    std::uint8_t unk161;
};

static_assert(offsetof(Unkb4d3d0, unk161) == 353, "field offset");
