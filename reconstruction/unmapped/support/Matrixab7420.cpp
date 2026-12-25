// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xab7420 Matrixab7420::IsAffine
// Adapted bodies: none
#include "Matrixab7420.h"

// Returns 1 when the first three numbers of the last row are zero, otherwise 0.
std::int32_t Matrixab7420::IsAffine() const
{
    // vector unit: compares the last row with (0, 0, 0, 1) in one step
    const __m128 row = _mm_setr_ps(column[0][3], column[1][3], column[2][3], column[3][3]);
    const __m128 difference = _mm_sub_ps(row, _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f));
    const __m128 size = _mm_and_ps(difference, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
    return (_mm_movemask_ps(_mm_cmple_ps(size, _mm_setzero_ps())) & 7) == 7 ? 1 : 0;
}
