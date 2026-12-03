// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkb349c0, Unkb349c0::Functionb349c0: GUESS(low)
// Unkb349c0::unk2953: OBSERVED
// Unkb349c0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkb349c0
{
public:
    void Functionb349c0(std::uint8_t value);
    std::uint8_t unknown00[10579];
    std::uint8_t unk2953;
};

static_assert(offsetof(Unkb349c0, unk2953) == 10579, "field offset");
