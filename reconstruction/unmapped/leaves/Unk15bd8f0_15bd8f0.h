// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xcdd660 (unmapped/leaves/Unkcdd660_cdd660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd8f0, Unk15bd8f0::Function15bd8f0: GUESS(low)
// Unk15bd8f0::unk0a8: OBSERVED
// Unk15bd8f0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd8f0
{
public:
    void Function15bd8f0(std::uint64_t value);
    std::uint8_t unknown00[168];
    std::uint64_t unk0a8;
};

static_assert(offsetof(Unk15bd8f0, unk0a8) == 168, "field offset");
