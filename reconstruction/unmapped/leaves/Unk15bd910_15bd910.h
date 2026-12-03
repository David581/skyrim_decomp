// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x14eeb10 (unmapped/leaves/Unk14eeb10_14eeb10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd910, Unk15bd910::Function15bd910: GUESS(low)
// Unk15bd910::unkb8: OBSERVED
// Unk15bd910::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd910
{
public:
    void Function15bd910(std::uint64_t value);
    std::uint8_t unknown00[184];
    std::uint64_t unkb8;
};

static_assert(offsetof(Unk15bd910, unkb8) == 184, "field offset");
