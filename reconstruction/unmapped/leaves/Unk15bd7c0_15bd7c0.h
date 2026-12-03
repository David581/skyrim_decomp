// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x14eeb00 (unmapped/leaves/Unk14eeb00_14eeb00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk15bd7c0, Unk15bd7c0::Function15bd7c0: GUESS(low)
// Unk15bd7c0::unkb0: OBSERVED
// Unk15bd7c0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk15bd7c0
{
public:
    void Function15bd7c0(std::uint64_t value);
    std::uint8_t unknown00[176];
    std::uint64_t unkb0;
};

static_assert(offsetof(Unk15bd7c0, unkb0) == 176, "field offset");
