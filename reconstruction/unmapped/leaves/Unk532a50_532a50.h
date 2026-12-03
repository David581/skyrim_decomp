// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x532a40 (unmapped/leaves/Unk532a40_532a40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk532a50: STANDIN GUESS(low)
// Unk532a50::Function532a50: GUESS(low)
// Unk532a50::entries: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk532a50
{
public:
    std::uint64_t Function532a50(std::uint32_t index);
    std::uint8_t unknown0[8];
    std::uint64_t entries[0];
};

static_assert(offsetof(Unk532a50, entries) == 8, "field offset");
