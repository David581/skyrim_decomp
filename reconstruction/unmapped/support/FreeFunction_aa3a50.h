// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionaa3a50: GUESS(low)
// Prefixaa3a50: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Only the relative position of the signed value is known.
struct Prefixaa3a50
{
    std::int32_t value;     // 00
    std::uint8_t unk04[4];  // 04 - 07, contents unknown
};
static_assert(sizeof(Prefixaa3a50) == 8, "prefix size");

std::int64_t Functionaa3a50(std::uint64_t a_unused, const Prefixaa3a50* a_end);  // compared: 0xaa3a50
