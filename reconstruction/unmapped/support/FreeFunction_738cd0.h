// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Entry738cd0, Table738cd0, Function738cd0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "FreeFunction_738c10.h"

struct Entry738cd0
{
    float unk00;             // 00
    std::uint8_t unk04;      // 04
    unsigned char unk05[3];  // 05
};

struct Table738cd0
{
    unsigned char unk00[48];  // 00
    Entry738cd0* unk30;       // 30
};

bool Function738cd0(const Table738cd0* a_self, int a_key, float* a_out);  // compared: 0x738cd0
