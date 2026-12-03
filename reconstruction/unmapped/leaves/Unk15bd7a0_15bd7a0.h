// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xcdd660 (unmapped/leaves/Unkcdd660_cdd660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd7a0, Unk15bd7a0::Function15bd7a0: GUESS(low)
// Unk15bd7a0::unk0f8: OBSERVED
// Unk15bd7a0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd7a0
{
public:
    void Function15bd7a0(std::uint64_t value);
    std::uint8_t unknown00[248];
    std::uint64_t unk0f8;
};

static_assert(offsetof(Unk15bd7a0, unk0f8) == 248, "field offset");
