// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd850, Unk15bd850::Function15bd850: GUESS(low)
// Unk15bd850::unk0e2: OBSERVED
// Unk15bd850::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd850
{
public:
    void Function15bd850(std::uint8_t value);
    std::uint8_t unknown00[226];
    std::uint8_t unk0e2;
};

static_assert(offsetof(Unk15bd850, unk0e2) == 226, "field offset");
