// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x222d70 (unmapped/leaves/Unk222d70_222d70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk6148f0, Unk6148f0::Function6148f0: GUESS(low)
// Unk6148f0::unk66: OBSERVED
// Unk6148f0::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk6148f0
{
public:
    std::uint32_t Function6148f0();
    std::uint8_t unknown00[102];
    std::uint16_t unk66;
};

static_assert(offsetof(Unk6148f0, unk66) == 102, "field offset");
