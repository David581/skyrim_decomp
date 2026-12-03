// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4e0 (unmapped/leaves/Unk6eb4e0_6eb4e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkb86b80, Unkb86b80::Functionb86b80: GUESS(low)
// Unkb86b80::unk0cc: OBSERVED
// Unkb86b80::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkb86b80
{
public:
    std::uint8_t Functionb86b80();
    std::uint8_t unknown00[204];
    std::uint8_t unk0cc;
};

static_assert(offsetof(Unkb86b80, unk0cc) == 204, "field offset");
