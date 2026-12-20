// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Data11a2820, Dest11a2820, Function11a2820: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#pragma pack(push, 2)
struct Data11a2820
{
    double unk00;         // 00
    std::uint16_t unk08;  // 08
};

struct Dest11a2820
{
    unsigned char unk00[8];   // 00
    std::uint32_t unk08;      // 08
    unsigned char unk0C[94];  // 0C
    Data11a2820 unk6A;        // 6A
};
#pragma pack(pop)

void Function11a2820(const void* a_ctx, Dest11a2820* a_dst, const Data11a2820* a_src);  // compared: 0x11a2820
