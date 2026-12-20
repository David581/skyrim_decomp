// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target632c80, Function632c80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target632c80
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

Target632c80* Function632c80(Target632c80* a_dst, const Target632c80* a_src);  // compared: 0x632c80
