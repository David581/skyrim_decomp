// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd9f0, Unk15bd9f0::Function15bd9f0: GUESS(low)
// Unk15bd9f0::unk0d4: OBSERVED
// Unk15bd9f0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd9f0
{
public:
    void Function15bd9f0(std::uint8_t value);
    std::uint8_t unknown00[212];
    std::uint8_t unk0d4;
};

static_assert(offsetof(Unk15bd9f0, unk0d4) == 212, "field offset");
