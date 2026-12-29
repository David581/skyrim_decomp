// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetLengthSquared3, a_vector, squares, xy, sum, result: GUESS(low)
// hkTransform, IsOk, rotation, hkVector4, hkBool: from hkpCdBody_b3fce0.h and the headers it includes, labelled there
// Cross, IsNear3: from FreeFunction_3fa250.h and the headers it includes, labelled there
#pragma once

#include <cmath>

#include "FreeFunction_3fa250.h"
#include "hkpCdBody_b3fce0.h"

// The sum of the squares of the first three lanes.
inline float GetLengthSquared3(const __m128& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector, a_vector);  // multiplies all lanes at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares);  // the sum of the first two lanes
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), xy);  // the sum of the first three lanes
    float        result;
    _mm_store_ss(&result, sum);  // only the first lane counts
    return result;
}
