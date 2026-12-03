// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0xcdd660 (unmapped/leaves/Unkcdd660_cdd660): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk13dbbb0, Unk13dbbb0::Function13dbbb0: GUESS(low)
// Unk13dbbb0::unk21fb8: OBSERVED
// Unk13dbbb0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk13dbbb0
{
public:
    void Function13dbbb0(std::uint64_t value);
    std::uint8_t unknown00[139192];
    std::uint64_t unk21fb8;
};

static_assert(offsetof(Unk13dbbb0, unk21fb8) == 139192, "field offset");
