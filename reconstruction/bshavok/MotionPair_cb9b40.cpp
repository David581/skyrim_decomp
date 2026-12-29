// Source exposure: mixed (the pinned image listing; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xcb9b40 MotionPair_cb9b40::SetMul
// CI hash: 0xcb9b40 ?SetMul@MotionPair_cb9b40@@QEAAXAEBUMotionMatrix_cb9b40@@AEBU1@@Z
// Adapted bodies: none
// SetRotated: GUESS(low)
#include "MotionPair_cb9b40.h"

namespace
{
// The product of a matrix and a vector.
inline void SetRotated(hkVector4& a_out, const Matrix3_cb9b40& a_matrix, const hkVector4& a_vector)
{
    const __m128 vector = a_vector.quad;
    // Each column times one number of the vector.
    const __m128 first = _mm_mul_ps(_mm_shuffle_ps(vector, vector, _MM_SHUFFLE(0, 0, 0, 0)), a_matrix.col0.quad);
    const __m128 second = _mm_mul_ps(_mm_shuffle_ps(vector, vector, _MM_SHUFFLE(1, 1, 1, 1)), a_matrix.col1.quad);  // times the second number
    const __m128 third = _mm_mul_ps(_mm_shuffle_ps(vector, vector, _MM_SHUFFLE(2, 2, 2, 2)), a_matrix.col2.quad);   // times the third number
    a_out.quad = _mm_add_ps(_mm_add_ps(first, second), third);  // the sum of the three
}
}

// Each half takes a part from both halves of the other pair.
void MotionPair_cb9b40::SetMul(const MotionMatrix_cb9b40& a_matrix, const MotionPair_cb9b40& a_pair)
{
    hkVector4 products[2];
    SetRotated(products[0], a_matrix.linearFromLinear, a_pair.linear);
    SetRotated(linear, a_matrix.linearFromAngular, a_pair.angular);
    SetRotated(products[1], a_matrix.angularFromLinear, a_pair.linear);
    SetRotated(angular, a_matrix.angularFromAngular, a_pair.angular);
    linear.quad = _mm_add_ps(linear.quad, products[0].quad);    // the two parts together
    angular.quad = _mm_add_ps(angular.quad, products[1].quad);  // the two parts together
}
