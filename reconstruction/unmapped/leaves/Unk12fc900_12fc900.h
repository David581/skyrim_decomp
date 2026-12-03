// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb550 (unmapped/leaves/Unk6eb550_6eb550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk12fc900, Unk12fc900::Function12fc900: GUESS(low)
// Unk12fc900::unk688: OBSERVED
// Unk12fc900::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk12fc900
{
public:
    std::uint64_t* Function12fc900();
    std::uint8_t unknown00[1672];
    std::uint64_t unk688;
};

static_assert(offsetof(Unk12fc900, unk688) == 1672, "field offset");
