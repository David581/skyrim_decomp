// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11eaac0 (unmapped/leaves/Unk11eaac0_11eaac0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk1562440, Unk1562440::Function1562440: GUESS(low)
// Unk1562440::unk28: OBSERVED
// Unk1562440::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk1562440
{
public:
    void Function1562440(std::uint64_t value);
    std::uint8_t unknown00[40];
    std::uint64_t unk28;
};

static_assert(offsetof(Unk1562440, unk28) == 40, "field offset");
