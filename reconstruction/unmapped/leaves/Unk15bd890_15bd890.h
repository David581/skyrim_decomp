// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd890, Unk15bd890::Function15bd890: GUESS(low)
// Unk15bd890::unk0df: OBSERVED
// Unk15bd890::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd890
{
public:
    void Function15bd890(std::uint8_t value);
    std::uint8_t unknown00[223];
    std::uint8_t unk0df;
};

static_assert(offsetof(Unk15bd890, unk0df) == 223, "field offset");
