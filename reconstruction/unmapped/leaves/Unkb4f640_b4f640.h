// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb4f0 (unmapped/leaves/Unk6eb4f0_6eb4f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkb4f640, Unkb4f640::Functionb4f640: GUESS(low)
// Unkb4f640::unk0cc: OBSERVED
// Unkb4f640::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkb4f640
{
public:
    void Functionb4f640(std::uint8_t value);
    std::uint8_t unknown00[204];
    std::uint8_t unk0cc;
};

static_assert(offsetof(Unkb4f640, unk0cc) == 204, "field offset");
