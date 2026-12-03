// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk1599460, Unk1599460::Function1599460: GUESS(low)
// Unk1599460::unk120: OBSERVED
// Unk1599460::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk1599460
{
public:
    void Function1599460(std::uint8_t value);
    std::uint8_t unknown00[288];
    std::uint8_t unk120;
};

static_assert(offsetof(Unk1599460, unk120) == 288, "field offset");
