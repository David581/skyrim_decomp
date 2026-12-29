// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5d8920, Matrix_5d8920, entry, a_in, a_out: GUESS(low) STANDIN
#pragma once

struct Matrix_5d8920
{
    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix_5d8920) == 0x24, "Matrix_5d8920 size");

Matrix_5d8920& Function5d8920(const Matrix_5d8920& a_in, Matrix_5d8920& a_out);  // compared: 0x5d8920
