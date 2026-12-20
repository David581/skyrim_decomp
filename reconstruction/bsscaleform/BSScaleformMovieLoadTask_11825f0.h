// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask_11825f0, BSScaleformMovieLoadTask_11825f0::Function11825f0, BSScaleformMovieLoadTask_11825f0::unk00, BSScaleformMovieLoadTask_11825f0::matrix, Matrix2D11825f0, Matrix2D11825f0::m: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix2D11825f0
{
    float m[2][3];  // 00
};
static_assert(sizeof(Matrix2D11825f0) == 0x18, "Matrix2D11825f0 size mismatch");

class BSScaleformMovieLoadTask_11825f0
{
public:
    Matrix2D11825f0 Function11825f0() const;

    std::uint8_t unk00[32];  // 00
    Matrix2D11825f0 matrix;    // 20
};
static_assert(offsetof(BSScaleformMovieLoadTask_11825f0, matrix) == 0x20, "matrix offset mismatch");
