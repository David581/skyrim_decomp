// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11825f0 BSScaleformMovieLoadTask_11825f0::Function11825f0
// Adapted bodies: none
#include "BSScaleformMovieLoadTask_11825f0.h"

// Copies the 2x3 transform matrix and scales the translation components from twips to pixels.
Matrix2D11825f0 BSScaleformMovieLoadTask_11825f0::Function11825f0() const
{
    Matrix2D11825f0 result;
    result.m[0][0] = matrix.m[0][0];
    result.m[0][1] = matrix.m[0][1];
    result.m[0][2] = matrix.m[0][2] / 20.0f;
    result.m[1][0] = matrix.m[1][0];
    result.m[1][1] = matrix.m[1][1];
    result.m[1][2] = matrix.m[1][2] / 20.0f;
    return result;
}
