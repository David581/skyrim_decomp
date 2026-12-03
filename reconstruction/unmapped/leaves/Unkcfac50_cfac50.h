// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x222d70 (unmapped/leaves/Unk222d70_222d70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkcfac50, Unkcfac50::Functioncfac50: GUESS(low)
// Unkcfac50::unk02: OBSERVED
// Unkcfac50::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkcfac50
{
public:
    std::uint32_t Functioncfac50();
    std::uint8_t unknown00[2];
    std::uint16_t unk02;
};

static_assert(offsetof(Unkcfac50, unk02) == 2, "field offset");
