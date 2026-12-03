// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd860, Unk15bd860::Function15bd860: GUESS(low)
// Unk15bd860::unk0e1: OBSERVED
// Unk15bd860::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd860
{
public:
    void Function15bd860(std::uint8_t value);
    std::uint8_t unknown00[225];
    std::uint8_t unk0e1;
};

static_assert(offsetof(Unk15bd860, unk0e1) == 225, "field offset");
