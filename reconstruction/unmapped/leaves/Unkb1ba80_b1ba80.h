// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11eaac0 (unmapped/leaves/Unk11eaac0_11eaac0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkb1ba80, Unkb1ba80::Functionb1ba80: GUESS(low)
// Unkb1ba80::unk68: OBSERVED
// Unkb1ba80::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkb1ba80
{
public:
    void Functionb1ba80(std::uint64_t value);
    std::uint8_t unknown00[104];
    std::uint64_t unk68;
};

static_assert(offsetof(Unkb1ba80, unk68) == 104, "field offset");
