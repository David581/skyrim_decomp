// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x191880 (unmapped/leaves/Unk191880_191880): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkb86b60, Unkb86b60::Functionb86b60: GUESS(low)
// Unkb86b60::unk70: OBSERVED
// Unkb86b60::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkb86b60
{
public:
    std::uint8_t* Functionb86b60();
    std::uint8_t unknown00[112];
    std::uint8_t unk70;
};

static_assert(offsetof(Unkb86b60, unk70) == 112, "field offset");
