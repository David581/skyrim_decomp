// Source exposure: binary-analysis from the pinned image listing.
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionaa46d0: GUESS(low)
// g_angleScale: GUESS(low) STANDIN; float global at 0x1b5be14
// sinf, cosf: GUESS(low); direct CRT calls at 0x15a98ee and 0x15a98e8
#pragma once

extern "C" float g_angleScale;
extern "C" float sinf(float a_value);
extern "C" float cosf(float a_value);

void Functionaa46d0(float* a_out, const float* a_axis, float a_angle);  // compared: 0xaa46d0
