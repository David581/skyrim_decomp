// Source exposure: binary-analysis.
// Code origin: original bounded scalar accessor reconstruction. Stamped as a twin of matched 0x447920 (unmapped/leaves/Unk447920_447920): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk1533b0: GUESS(low)
// Unk1533b0::Function1533b0: GUESS(low)
// Unk1533b0::unk08: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk1533b0
{
public:
    void Function1533b0();
    std::uint8_t unknown00[8];
    std::uint32_t unk08;
};

static_assert(offsetof(Unk1533b0, unk08) == 8, "field offset");
