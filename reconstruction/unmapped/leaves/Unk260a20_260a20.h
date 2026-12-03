// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb550 (unmapped/leaves/Unk6eb550_6eb550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk260a20, Unk260a20::Function260a20: GUESS(low)
// Unk260a20::unk98: OBSERVED
// Unk260a20::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk260a20
{
public:
    std::uint64_t* Function260a20();
    std::uint8_t unknown00[152];
    std::uint64_t unk98;
};

static_assert(offsetof(Unk260a20, unk98) == 152, "field offset");
