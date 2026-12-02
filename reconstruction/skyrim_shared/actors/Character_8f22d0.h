// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Character, Function8f22d0, ComputeScaledValue, CombineScaledValue, g_scaleBoundHigh, g_scaleBoundLow: GUESS(low)
// Interpolate: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

extern float g_scaleBoundHigh;
extern float g_scaleBoundLow;

class Character
{
public:
    float ComputeScaledValue();
    static float Interpolate(float a_t, float a_from, float a_to);
    static float CombineScaledValue(float a_first, float a_second);

    float Function8f22d0();
};
