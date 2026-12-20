// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner451680, Entry451680, Function451680: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry451680
{
    std::uint8_t unk00[16];  // 00
};

struct Owner451680
{
    std::uint8_t unk00[32];     // 00
    Entry451680* unk20;         // 20
    std::uint8_t unk28[8];      // 28
    std::uint32_t unk30;        // 30
};

Entry451680** Function451680(Owner451680* const* a_slot, Entry451680** a_result);  // compared: 0x451680
