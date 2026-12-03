// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb550 (unmapped/leaves/Unk6eb550_6eb550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk77e400, Unk77e400::Function77e400: GUESS(low)
// Unk77e400::unk170: OBSERVED
// Unk77e400::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk77e400
{
public:
    std::uint64_t* Function77e400();
    std::uint8_t unknown00[368];
    std::uint64_t unk170;
};

static_assert(offsetof(Unk77e400, unk170) == 368, "field offset");
