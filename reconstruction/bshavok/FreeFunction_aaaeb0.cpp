// Source exposure: mixed (the pinned image listing; the sibling decompilation through the merged hkTransform_aa43a0.cpp; community declarations through hkRotation_aaaff0.h).
// Code origin: adapted from the sibling decompilation through the merged bshavok/hkTransform_aa43a0.cpp, and from the merged bshavok/RotationMath.h; adapted bodies are named here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141500000_7_o2.cpp:665
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaaaeb0 SetMulInverse_aaaeb0
// Adapted bodies: RotateVectors, from RotatePoints in bshavok/hkTransform_aa43a0.cpp (after momusdigital/f4_decomp@ac7151ed, CC0-1.0); SetTranspose, from RotationMath::Transpose in bshavok/RotationMath.h.
// RotateVectors, SetTranspose, a_rotation, a_vectors, a_count, a_rows, col0, col1, col2, low, high, rows: GUESS(low)
// x, y, z, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "FreeFunction_aaaeb0.h"

namespace
{
// Sets three vectors to the rows of a rotation, which are the columns of its inverse.
inline void SetTranspose(hkVector4* a_rows, const hkRotation& a_rotation)
{
    const __m128 low = _mm_unpacklo_ps(a_rotation.col0.quad, a_rotation.col1.quad);   // the x and y of the first two columns
    const __m128 high = _mm_unpackhi_ps(a_rotation.col0.quad, a_rotation.col1.quad);  // the z of the first two columns
    a_rows[0].quad = _mm_movelh_ps(low, a_rotation.col2.quad);                        // the x of every column
    // the y of every column
    a_rows[1].quad = _mm_shuffle_ps(_mm_movehl_ps(a_rows[0].quad, low), a_rotation.col2.quad, _MM_SHUFFLE(3, 1, 1, 0));
    a_rows[2].quad = _mm_shuffle_ps(high, a_rotation.col2.quad, _MM_SHUFFLE(3, 2, 1, 0));  // the z of every column
}

// Turns a run of vectors by a rotation, the last one first.
inline void RotateVectors(const hkRotation& a_rotation, const __m128* a_vectors, int a_count, __m128* a_result)
{
    // Copies, so that storing a result cannot change the rotation in use.
    const __m128 col0 = a_rotation.col0.quad;
    const __m128 col1 = a_rotation.col1.quad;
    const __m128 col2 = a_rotation.col2.quad;
    for (std::int64_t i = a_count - 1; i >= 0; --i) {
        // the first lane of the vector, spread over a whole vector
        const __m128 x = _mm_shuffle_ps(a_vectors[i], a_vectors[i], _MM_SHUFFLE(0, 0, 0, 0));
        // the second lane of the vector
        const __m128 y = _mm_shuffle_ps(a_vectors[i], a_vectors[i], _MM_SHUFFLE(1, 1, 1, 1));
        // the third lane of the vector
        const __m128 z = _mm_shuffle_ps(a_vectors[i], a_vectors[i], _MM_SHUFFLE(2, 2, 2, 2));
        // each column times its lane, added up
        a_result[i] = _mm_add_ps(_mm_add_ps(_mm_mul_ps(x, col0), _mm_mul_ps(y, col1)), _mm_mul_ps(z, col2));
    }
}
}

// Turns the columns of the inverse of a_right by a_left. The inverse of a rotation is its transpose.
void SetMulInverse_aaaeb0(hkRotation& a_result, const hkRotation& a_left, const hkRotation& a_right)
{
    hkVector4 rows[3];
    SetTranspose(rows, a_right);
    // the three columns lie one after the other, so the result is a run of three vectors
    RotateVectors(a_left, &rows[0].quad, 3, &a_result.col0.quad);
}
