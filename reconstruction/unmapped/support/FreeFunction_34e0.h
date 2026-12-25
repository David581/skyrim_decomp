// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// SampleConverter, ToFloat, a_value: GUESS(low); shared by the sample converters from 0x34e0 to 0x35a0
// Function34e0, a_sample: GUESS(low); one of the converters whose addresses the function at 0x702c takes
#pragma once

#include <cstdint>
#include <intrin.h>

// What the sample converters share.
struct SampleConverter
{
    // Turns one number into a float, in the lowest lane of the vector unit.
    static float ToFloat(std::int32_t a_value)
    {
        return _mm_cvtss_f32(_mm_cvtsi32_ss(_mm_setzero_ps(), a_value));  // vector unit: one lane only
    }
};

float Function34e0(const std::int32_t* a_sample);  // compared: 0x34e0
