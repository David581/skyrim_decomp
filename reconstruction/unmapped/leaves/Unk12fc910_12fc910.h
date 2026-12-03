// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb550 (unmapped/leaves/Unk6eb550_6eb550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk12fc910, Unk12fc910::Function12fc910: GUESS(low)
// Unk12fc910::unke98: OBSERVED
// Unk12fc910::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk12fc910
{
public:
    std::uint64_t* Function12fc910();
    std::uint8_t unknown00[3736];
    std::uint64_t unke98;
};

static_assert(offsetof(Unk12fc910, unke98) == 3736, "field offset");
