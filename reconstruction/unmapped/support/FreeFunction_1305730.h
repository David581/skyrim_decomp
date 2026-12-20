// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner1305730, g_zero1b58020, Function1307af0, Function1305730: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Owner1305730
{
    std::uint8_t unk00[24];  // 00
    const void* unk18;       // 18
};

extern const std::uint8_t g_zero1b58020[];  // a shared zero-filled static object

const void* Function1307af0(const void* a_ptr);

const void* Function1305730(Owner1305730* a_self);  // compared: 0x1305730
