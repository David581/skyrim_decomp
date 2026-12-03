// Source exposure: binary-analysis.
// Code origin: original bounded scalar accessor reconstruction. Stamped as a twin of matched 0x447920 (unmapped/leaves/Unk447920_447920): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk525e30: GUESS(low)
// Unk525e30::Function525e30: GUESS(low)
// Unk525e30::unk68: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk525e30
{
public:
    void Function525e30();
    std::uint8_t unknown00[104];
    std::uint32_t unk68;
};

static_assert(offsetof(Unk525e30, unk68) == 104, "field offset");
