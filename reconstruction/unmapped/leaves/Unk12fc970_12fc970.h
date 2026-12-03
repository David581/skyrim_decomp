// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations. Stamped as a twin of matched 0x6eb550 (unmapped/leaves/Unk6eb550_6eb550): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Unk12fc970, Unk12fc970::Function12fc970: GUESS(low)
// Unk12fc970::unk390: OBSERVED
// Unk12fc970::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

class Unk12fc970
{
public:
    std::uint64_t* Function12fc970();
    std::uint8_t unknown00[912];
    std::uint64_t unk390;
};

static_assert(offsetof(Unk12fc970, unk390) == 912, "field offset");
