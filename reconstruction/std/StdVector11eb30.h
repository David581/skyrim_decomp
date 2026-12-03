// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: original; explicit instantiation of std::vector over a stand-in element type
// SPDX-License-Identifier: CC0-1.0
// StdVector11eb30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <vector>

struct StdVector11eb30
{
    ~StdVector11eb30();
    std::uint8_t unk00[0xF8];
};
static_assert(sizeof(StdVector11eb30) == 0xF8, "StdVector11eb30 size");
