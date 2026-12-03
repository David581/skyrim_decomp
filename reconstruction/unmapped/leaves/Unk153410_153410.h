// Source exposure: binary-analysis.
// Code origin: original bounded scalar accessor reconstruction. Stamped as a twin of matched 0x447920 (unmapped/leaves/Unk447920_447920): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk153410: GUESS(low)
// Unk153410::Function153410: GUESS(low)
// Unk153410::unk08: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk153410
{
public:
    void Function153410();
    std::uint8_t unknown00[8];
    std::uint32_t unk08;
};

static_assert(offsetof(Unk153410, unk08) == 8, "field offset");
