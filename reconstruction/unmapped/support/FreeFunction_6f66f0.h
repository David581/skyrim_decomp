// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target6f66f0, Owner6f66f0, g_default14331c458, Function6f66f0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target6f66f0
{
    std::uint8_t unk00[1];  // 00
};

struct Owner6f66f0
{
    std::uint8_t unk00[16];  // 00
    Target6f66f0* unk10;     // 10
};

extern Target6f66f0 g_default14331c458;

Target6f66f0* Function6f66f0(Owner6f66f0* a_self, bool a_flag);  // compared: 0x6f66f0
