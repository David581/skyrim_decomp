// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x191880 (unmapped/leaves/Unk191880_191880): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkc3ac90, Unkc3ac90::Functionc3ac90: GUESS(low)
// Unkc3ac90::unk78: OBSERVED
// Unkc3ac90::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkc3ac90
{
public:
    std::uint8_t* Functionc3ac90();
    std::uint8_t unknown00[120];
    std::uint8_t unk78;
};

static_assert(offsetof(Unkc3ac90, unk78) == 120, "field offset");
