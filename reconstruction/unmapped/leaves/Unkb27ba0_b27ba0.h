// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xcdd660 (unmapped/leaves/Unkcdd660_cdd660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkb27ba0, Unkb27ba0::Functionb27ba0: GUESS(low)
// Unkb27ba0::unk088: OBSERVED
// Unkb27ba0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkb27ba0
{
public:
    void Functionb27ba0(std::uint64_t value);
    std::uint8_t unknown00[136];
    std::uint64_t unk088;
};

static_assert(offsetof(Unkb27ba0, unk088) == 136, "field offset");
