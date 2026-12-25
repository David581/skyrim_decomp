// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ToFloat, a_value: GUESS(low); shared by the sample converters from 0x34e0 to 0x35a0
#pragma once

#include <cstdint>
#include <intrin.h>

// The converters turn one number into a float in the lowest lane of the vector unit.
inline float ToFloat(std::int32_t a_value)
{
    return _mm_cvtss_f32(_mm_cvtsi32_ss(_mm_setzero_ps(), a_value));  // vector unit: one lane only
}
