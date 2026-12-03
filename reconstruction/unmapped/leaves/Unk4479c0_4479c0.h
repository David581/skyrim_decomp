// Source exposure: binary-analysis.
// Code origin: original bounded scalar accessor reconstruction. Stamped as a twin of matched 0x447920 (unmapped/leaves/Unk447920_447920): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk4479c0: GUESS(low)
// Unk4479c0::Function4479c0: GUESS(low)
// Unk4479c0::unk2c: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk4479c0
{
public:
    void Function4479c0();
    std::uint8_t unknown00[44];
    std::uint32_t unk2c;
};

static_assert(offsetof(Unk4479c0, unk2c) == 44, "field offset");
