// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VectorOutput11d6ed0: GUESS(low) STANDIN
// g_vectorX, g_vectorY, g_vectorZ: GUESS(low)
// Function11d6ed0: GUESS(low)
#pragma once

struct VectorOutput11d6ed0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern "C" float g_vectorX;
extern "C" float g_vectorY;
extern "C" float g_vectorZ;

void Function11d6ed0(void* a_unused, VectorOutput11d6ed0* a_out);  // compared: 0x11d6ed0
