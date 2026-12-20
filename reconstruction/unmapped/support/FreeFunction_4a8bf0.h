// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Row4a8bf0, Key4a8bf0, g_rows207eab2, Function4a8bf0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Row4a8bf0
{
    std::uint16_t unk00;      // 00
    unsigned char unk02[78];  // 02
};

struct Key4a8bf0
{
    std::uint16_t unk00;  // 00
};

extern const Row4a8bf0 g_rows207eab2[];

std::uint16_t Function4a8bf0(const Key4a8bf0* a_key);  // compared: 0x4a8bf0
