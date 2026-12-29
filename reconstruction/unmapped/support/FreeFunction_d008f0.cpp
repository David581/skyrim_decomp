// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd008f0 Functiond008f0
// Adapted bodies: none
#include "FreeFunction_d008f0.h"

// Returns the signed cofactor of one element of a 4x4 matrix.
float Functiond008f0(const void*, const float* matrix, std::int32_t row, std::int32_t col)
{
    const std::int32_t others[4][3] = { { 1, 2, 3 }, { 0, 2, 3 }, { 0, 1, 3 }, { 0, 1, 2 } };
    float det = matrix[others[row][0] * 4 + others[col][0]] *
                matrix[others[row][1] * 4 + others[col][1]] *
                matrix[others[row][2] * 4 + others[col][2]];
    det += matrix[others[row][1] * 4 + others[col][0]] *
           matrix[others[row][2] * 4 + others[col][1]] *
           matrix[others[row][0] * 4 + others[col][2]];
    det += matrix[others[row][2] * 4 + others[col][0]] *
           matrix[others[row][0] * 4 + others[col][1]] *
           matrix[others[row][1] * 4 + others[col][2]];
    det -= matrix[others[row][0] * 4 + others[col][0]] *
           matrix[others[row][2] * 4 + others[col][1]] *
           matrix[others[row][1] * 4 + others[col][2]];
    det -= matrix[others[row][1] * 4 + others[col][0]] *
           matrix[others[row][0] * 4 + others[col][1]] *
           matrix[others[row][2] * 4 + others[col][2]];
    det -= matrix[others[row][2] * 4 + others[col][0]] *
           matrix[others[row][1] * 4 + others[col][1]] *
           matrix[others[row][0] * 4 + others[col][2]];
    if ((row + col) & 1) {
        det = -det;
    }
    return det;
}
