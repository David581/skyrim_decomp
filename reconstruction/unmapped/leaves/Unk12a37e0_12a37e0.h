// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x159b420 (unmapped/leaves/Unk159b420_159b420): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk12a37e0, Unk12a37e0::Function12a37e0: GUESS(low)
// Unk12a37e0::unk08: OBSERVED
// Unk12a37e0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk12a37e0
{
public:
    void Function12a37e0(std::uint32_t value);
    std::uint8_t unknown00[8];
    std::uint32_t unk08;
};

static_assert(offsetof(Unk12a37e0, unk08) == 8, "field offset");
