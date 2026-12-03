// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd790, Unk15bd790::Function15bd790: GUESS(low)
// Unk15bd790::unk0e7: OBSERVED
// Unk15bd790::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd790
{
public:
    void Function15bd790(std::uint8_t value);
    std::uint8_t unknown00[231];
    std::uint8_t unk0e7;
};

static_assert(offsetof(Unk15bd790, unk0e7) == 231, "field offset");
