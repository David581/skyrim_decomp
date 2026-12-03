// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11d7bc0 (unmapped/leaves/Unk11d7bc0_11d7bc0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkcefba0: STANDIN GUESS(low)
// Unkcefba0::Functioncefba0: GUESS(low)
// Unkcefba0::unknown0, Unkcefba0::unk120, Unkcefba0::unk124: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkcefba0
{
public:
    void Functioncefba0(std::uint32_t first, std::uint32_t second);
    std::uint8_t unknown0[288];
    std::uint32_t unk120;
    std::uint32_t unk124;
};

static_assert(offsetof(Unkcefba0, unk120) == 288, "field offset");

static_assert(offsetof(Unkcefba0, unk124) == 292, "field offset");
