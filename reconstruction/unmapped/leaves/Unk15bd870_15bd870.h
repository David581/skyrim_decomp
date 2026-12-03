// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd870, Unk15bd870::Function15bd870: GUESS(low)
// Unk15bd870::unk0dd: OBSERVED
// Unk15bd870::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd870
{
public:
    void Function15bd870(std::uint8_t value);
    std::uint8_t unknown00[221];
    std::uint8_t unk0dd;
};

static_assert(offsetof(Unk15bd870, unk0dd) == 221, "field offset");
