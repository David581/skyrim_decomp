// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb550 (unmapped/leaves/Unk6eb550_6eb550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk12fc9f0, Unk12fc9f0::Function12fc9f0: GUESS(low)
// Unk12fc9f0::unk120: OBSERVED
// Unk12fc9f0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk12fc9f0
{
public:
    std::uint64_t* Function12fc9f0();
    std::uint8_t unknown00[288];
    std::uint64_t unk120;
};

static_assert(offsetof(Unk12fc9f0, unk120) == 288, "field offset");
