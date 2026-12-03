// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk1584cc0, Unk1584cc0::Function1584cc0: GUESS(low)
// Unk1584cc0::unk094: OBSERVED
// Unk1584cc0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk1584cc0
{
public:
    void Function1584cc0(std::uint8_t value);
    std::uint8_t unknown00[148];
    std::uint8_t unk094;
};

static_assert(offsetof(Unk1584cc0, unk094) == 148, "field offset");
