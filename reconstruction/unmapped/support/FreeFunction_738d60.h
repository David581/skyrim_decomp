// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entry738d60, Table738d60, Function738d60: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "FreeFunction_738c70.h"

struct Entry738d60
{
    float unk00;             // 00
    std::uint8_t unk04;      // 04
    unsigned char unk05[3];  // 05
};

struct Table738d60
{
    unsigned char unk00[72];  // 00
    Entry738d60* unk48;       // 48
};

bool Function738d60(const Table738d60* a_self, int a_key, float* a_out);  // compared: 0x738d60
