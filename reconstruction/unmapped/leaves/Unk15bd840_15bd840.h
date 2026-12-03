// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd840, Unk15bd840::Function15bd840: GUESS(low)
// Unk15bd840::unk0e3: OBSERVED
// Unk15bd840::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd840
{
public:
    void Function15bd840(std::uint8_t value);
    std::uint8_t unknown00[227];
    std::uint8_t unk0e3;
};

static_assert(offsetof(Unk15bd840, unk0e3) == 227, "field offset");
