// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x11eaac0 (unmapped/leaves/Unk11eaac0_11eaac0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk7a2a40, Unk7a2a40::Function7a2a40: GUESS(low)
// Unk7a2a40::unk48: OBSERVED
// Unk7a2a40::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk7a2a40
{
public:
    void Function7a2a40(std::uint64_t value);
    std::uint8_t unknown00[72];
    std::uint64_t unk48;
};

static_assert(offsetof(Unk7a2a40, unk48) == 72, "field offset");
