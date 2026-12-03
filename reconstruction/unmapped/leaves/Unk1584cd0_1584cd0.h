// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk1584cd0, Unk1584cd0::Function1584cd0: GUESS(low)
// Unk1584cd0::unk095: OBSERVED
// Unk1584cd0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk1584cd0
{
public:
    void Function1584cd0(std::uint8_t value);
    std::uint8_t unknown00[149];
    std::uint8_t unk095;
};

static_assert(offsetof(Unk1584cd0, unk095) == 149, "field offset");
