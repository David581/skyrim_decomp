// Source exposure: binary-analysis.
// Code origin: original bounded scalar accessor reconstruction. Stamped as a twin of matched 0x8197f0 (unmapped/leaves/Unk8197f0_8197f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk451fe0: GUESS(low)
// Unk451fe0::Function451fe0: GUESS(low)
// Unk451fe0::unk30: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk451fe0
{
public:
    bool Function451fe0();
    std::uint8_t unknown00[48];
    std::uint32_t unk30;
};

static_assert(offsetof(Unk451fe0, unk30) == 48, "field offset");
