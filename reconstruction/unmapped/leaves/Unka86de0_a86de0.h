// Source exposure: binary-analysis.
// Code origin: original bounded scalar accessor reconstruction. Stamped as a twin of matched 0xa876a0 (unmapped/leaves/Unka876a0_a876a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unka86de0: GUESS(low)
// Unka86de0::Functiona86de0: GUESS(low)
// Unka86de0::unk08: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unka86de0
{
public:
    bool Functiona86de0();
    std::uint8_t unknown00[8];
    std::uint8_t unk08;
};

static_assert(offsetof(Unka86de0, unk08) == 8, "field offset");
