// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSShaderProperty: EXE_RTTI
// BSShaderProperty::Function14e8420, g_fadeOne: GUESS(low)
#pragma once

// The constant 1.0 the image keeps as a global.
extern const float g_fadeOne;

class BSShaderProperty
{
public:
    // Maps a value between a near and a far limit to a fade in [0, 1]; returns false past the far limit.
    static bool Function14e8420(float a_value, float a_near, float a_far, float* a_fade);  // compared: 0x14e8420
};
