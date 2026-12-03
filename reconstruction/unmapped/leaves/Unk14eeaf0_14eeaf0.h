// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xcdd660 (unmapped/leaves/Unkcdd660_cdd660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk14eeaf0, Unk14eeaf0::Function14eeaf0: GUESS(low)
// Unk14eeaf0::unk0a8: OBSERVED
// Unk14eeaf0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk14eeaf0
{
public:
    void Function14eeaf0(std::uint64_t value);
    std::uint8_t unknown00[168];
    std::uint64_t unk0a8;
};

static_assert(offsetof(Unk14eeaf0, unk0a8) == 168, "field offset");
