// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x191880 (unmapped/leaves/Unk191880_191880): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unkc03970, Unkc03970::Functionc03970: GUESS(low)
// Unkc03970::unk70: OBSERVED
// Unkc03970::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unkc03970
{
public:
    std::uint8_t* Functionc03970();
    std::uint8_t unknown00[112];
    std::uint8_t unk70;
};

static_assert(offsetof(Unkc03970, unk70) == 112, "field offset");
