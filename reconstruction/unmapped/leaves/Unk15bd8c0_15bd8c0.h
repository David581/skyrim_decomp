// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd8c0, Unk15bd8c0::Function15bd8c0: GUESS(low)
// Unk15bd8c0::unk0d8: OBSERVED
// Unk15bd8c0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd8c0
{
public:
    void Function15bd8c0(std::uint8_t value);
    std::uint8_t unknown00[216];
    std::uint8_t unk0d8;
};

static_assert(offsetof(Unk15bd8c0, unk0d8) == 216, "field offset");
