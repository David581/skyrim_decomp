// Source exposure: mixed (the pinned image listing).
// Code origin: adapted from the matched twin 0x1241500; the added members follow the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function12416e0, Record12416e0, Initialize12416e0, g_scale12416e0, scaled, value, a_record, a_unk40, a_unk48, a_unk50, a_unk20, a_unk28, a_unk30, a_value, a_amount, a_count: GUESS(low)
// base, unk20, unk28, unk30, unk40, unk48, unk50: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Record12416e0
{
    std::uint8_t base[0x20];  // 00
    void*        unk20;       // 20
    void*        unk28;       // 28
    void*        unk30;       // 30
    float        value;       // 38
    float        scaled;      // 3C
    void*        unk40;       // 40
    void*        unk48;       // 48
    void*        unk50;       // 50
};
static_assert(offsetof(Record12416e0, unk50) == 0x50, "unk50 offset");

void               Initialize12416e0(Record12416e0* a_record, std::uint32_t a_count);  // callee at 0x12436f0
extern const float g_scale12416e0;

Record12416e0* Function12416e0(Record12416e0* a_record, void* a_unk40, void* a_unk48, void* a_unk50, void* a_unk20, void* a_unk28, void* a_unk30, float a_value, float a_amount);
