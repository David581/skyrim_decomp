// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Targetaedb30, Entryaedb30, count, entries, value, flags, Functionaedb30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entryaedb30
{
    std::int16_t value;       // 00
    std::uint8_t unk02[10];  // 02
    std::uint8_t flags;       // 0C
    std::uint8_t unk0D[3];  // 0D
};

struct Targetaedb30
{
    std::uint8_t unk00[4];  // 00
    std::int32_t count;       // 04
    std::uint8_t unk08[8];  // 08
    Entryaedb30 entries[1];   // 10
};

std::int32_t Functionaedb30(Targetaedb30* const* a_handle);  // compared: 0xaedb30
