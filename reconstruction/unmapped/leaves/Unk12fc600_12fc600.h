// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb550 (unmapped/leaves/Unk6eb550_6eb550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk12fc600, Unk12fc600::Function12fc600: GUESS(low)
// Unk12fc600::unk2e0: OBSERVED
// Unk12fc600::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk12fc600
{
public:
    std::uint64_t* Function12fc600();
    std::uint8_t unknown00[736];
    std::uint64_t unk2e0;
};

static_assert(offsetof(Unk12fc600, unk2e0) == 736, "field offset");
