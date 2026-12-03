// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x4a5b10 (unmapped/leaves/Unk4a5b10_4a5b10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkb86b20, Unkb86b20::Functionb86b20: GUESS(low)
// Unkb86b20::unk00: OBSERVED
#pragma once
#include <cstdint>
#include <cstddef>

class Unkb86b20
{
public:
    std::uint8_t Functionb86b20();
    std::uint8_t unk00;
};

static_assert(offsetof(Unkb86b20, unk00) == 0, "field offset");
