// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4e0 (unmapped/leaves/Unk6eb4e0_6eb4e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk1599450, Unk1599450::Function1599450: GUESS(low)
// Unk1599450::unk120: OBSERVED
// Unk1599450::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk1599450
{
public:
    std::uint8_t Function1599450();
    std::uint8_t unknown00[288];
    std::uint8_t unk120;
};

static_assert(offsetof(Unk1599450, unk120) == 288, "field offset");
