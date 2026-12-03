// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xcdd660 (unmapped/leaves/Unkcdd660_cdd660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk13d70d0, Unk13d70d0::Function13d70d0: GUESS(low)
// Unk13d70d0::unk21fa8: OBSERVED
// Unk13d70d0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk13d70d0
{
public:
    void Function13d70d0(std::uint64_t value);
    std::uint8_t unknown00[139176];
    std::uint64_t unk21fa8;
};

static_assert(offsetof(Unk13d70d0, unk21fa8) == 139176, "field offset");
