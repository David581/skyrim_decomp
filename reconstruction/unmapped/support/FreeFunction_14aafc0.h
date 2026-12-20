// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target14aafc0, Function14aafc0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target14aafc0
{
    unsigned char unk00[16];  // 00
    std::uint32_t unk10;        // 10
};

Target14aafc0* Function14aafc0(Target14aafc0* a_self, std::uint32_t a_value);  // compared: 0x14aafc0
