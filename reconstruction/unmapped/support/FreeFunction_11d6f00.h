// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function11d6f00: GUESS(low)
#pragma once

#include <cstdint>
struct FloatTriple
{
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};

extern float gDefaultX11d6f00;  // rva: 0x331c458
extern float gDefaultY11d6f00;  // rva: 0x331c45c
extern float gDefaultZ11d6f00;  // rva: 0x331c460

void Function11d6f00(void* unusedContext, FloatTriple* out);  // compared: 0x11d6f00
