// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd900, Unk15bd900::Function15bd900: GUESS(low)
// Unk15bd900::unk0d9: OBSERVED
// Unk15bd900::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd900
{
public:
    void Function15bd900(std::uint8_t value);
    std::uint8_t unknown00[217];
    std::uint8_t unk0d9;
};

static_assert(offsetof(Unk15bd900, unk0d9) == 217, "field offset");
