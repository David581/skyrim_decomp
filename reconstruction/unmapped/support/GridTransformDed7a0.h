// Source exposure: mixed (the pinned image listing and project headers with community declarations and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GridTransformDed7a0, MatrixDed7a0, RectDed7a0, grid, bounds, shape, view, scale, valid, scratch, inverse, regions, storage, left, top, right, bottom, Set, a_left, a_top, a_right, a_bottom, a_grid, a_shape, a_view, a_scale, a_bounds, a_other: GUESS(low) STANDIN
// GRefCountImplCore, GMatrix2D: from the included project headers, labelled there
// MatrixDed7a0::Append: GUESS(low); as in thirdparty/scaleform/GMatrix2D_d034f0.h
#pragma once

#include "../../thirdparty/scaleform/GASGlobalContext_d1c340.h"
#include "../../thirdparty/scaleform/GMatrix2D.h"

struct RectDed7a0
{
    RectDed7a0() = default;
    // A rectangle from its four coordinates, as the merged GRectF of bsscaleform/GFxMovieView_907130.h has it.
    RectDed7a0(float a_left, float a_top, float a_right, float a_bottom) : left(a_left), top(a_top), right(a_right), bottom(a_bottom) {}

    // Assign the rectangle from its four coordinates.
    void Set(float a_left, float a_top, float a_right, float a_bottom)
    {
        left = a_left;
        top = a_top;
        right = a_right;
        bottom = a_bottom;
    }

    float left, top, right, bottom;
};

class MatrixDed7a0 : public GMatrix2D
{
public:
    // A new transform leaves the point unchanged.
    MatrixDed7a0() { SetIdentity(); }

    MatrixDed7a0(const MatrixDed7a0& a_other) { *this = a_other; }
    // Applies another transform.
    MatrixDed7a0& Append(const MatrixDed7a0& a_other);  // callee at 0xd034f0

    // Copy the two rows in order.
    MatrixDed7a0& operator=(const MatrixDed7a0& a_other)
    {
        data[0][0] = a_other.data[0][0];
        data[0][1] = a_other.data[0][1];
        data[0][2] = a_other.data[0][2];
        data[1][0] = a_other.data[1][0];
        data[1][1] = a_other.data[1][1];
        data[1][2] = a_other.data[1][2];
        return *this;
    }
};

class GridTransformDed7a0 : public GRefCountImplCore
{
public:
    GridTransformDed7a0(const RectDed7a0& a_grid, const MatrixDed7a0& a_shape, const MatrixDed7a0& a_view,
                        float a_scale, const RectDed7a0& a_bounds);
    ~GridTransformDed7a0() override;

    RectDed7a0 grid;           // 10
    MatrixDed7a0 shape;        // 20
    MatrixDed7a0 view;         // 38
    float scale;               // 50
    RectDed7a0 bounds;         // 54
    bool valid;                // 64
    std::uint64_t scratch[2];  // 68
    MatrixDed7a0 inverse;      // 78
    MatrixDed7a0 regions[9];   // 90
    std::uint64_t storage[3];  // 168
};
static_assert(offsetof(GridTransformDed7a0, storage) == 0x168, "end of region transforms");
