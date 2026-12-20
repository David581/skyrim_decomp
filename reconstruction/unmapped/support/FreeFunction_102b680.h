// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function102b680: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>
struct alignas(16) Vec4Storage
{
    float x;
    float y;
    float z;
    float w;
};

extern const __m128 gInitVec0;  // rva: 0x1a76790
extern const __m128 gInitVec1;  // rva: 0x1a767a0
extern const __m128 gInitVec2;  // rva: 0x1a767b0

extern Vec4Storage gTargetVec0;  // rva: 0x3330200
extern Vec4Storage gTargetVec1;  // rva: 0x3330210
extern Vec4Storage gTargetVec2;  // rva: 0x3330220

void Function102b680();  // compared: 0x102b680
