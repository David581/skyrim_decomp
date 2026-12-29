// Near miss: 27.18% | control-flow
// Source exposure: mixed (the pinned image listing; through GRectF.h, community headers; through GMatrix3Dd012c0.h, the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd00cb0 GMatrix3D_d00cb0::EncloseTransform
// CI hash: 0xd00cb0 ?EncloseTransform@GMatrix3D_d00cb0@@QEBAXPEAVGRectF@@AEBV2@_N@Z
// Adapted bodies: none.
// TransformCorner3D, MinVal, MaxVal, a_matrix, a_out, a_x, a_y, a_divide, a_first, a_second: GUESS(low)
#include "include/d00cb0/GMatrix3D_d00cb0.h"

namespace
{
    // Transforms one 2D corner through the 4x4 matrix with unit Z, optionally dividing by homogeneous W.
    inline void TransformCorner3D(const float (&a_matrix)[4][4], GPointF& a_out, float a_x, float a_y, bool a_divide)
    {
        a_out.x = a_matrix[0][0] * a_x + a_matrix[1][0] * a_y + a_matrix[2][0] + a_matrix[3][0];
        a_out.y = a_matrix[0][1] * a_x + a_matrix[1][1] * a_y + a_matrix[2][1] + a_matrix[3][1];
        if (a_divide) {
            const float w = a_matrix[0][3] * a_x + a_matrix[1][3] * a_y + a_matrix[2][3] + a_matrix[3][3];
            a_out.x /= w;
            a_out.y /= w;
        }
    }

    // Returns the smaller of two floats.
    inline float MinVal(float a_first, float a_second)
    {
        return (a_first < a_second) ? a_first : a_second;
    }

    // Returns the larger of two floats.
    inline float MaxVal(float a_first, float a_second)
    {
        return (a_first > a_second) ? a_first : a_second;
    }
}

// Transforms the four corners of a_rect and writes their axis-aligned bounding box to a_bounds.
void GMatrix3D_d00cb0::EncloseTransform(GRectF* a_bounds, const GRectF& a_rect, bool a_divide) const
{
    GPointF topLeft;
    GPointF topRight;
    GPointF bottomRight;
    GPointF bottomLeft;

    TransformCorner3D(M, topLeft, a_rect.left, a_rect.top, a_divide);
    TransformCorner3D(M, topRight, a_rect.right, a_rect.top, a_divide);
    TransformCorner3D(M, bottomRight, a_rect.right, a_rect.bottom, a_divide);
    TransformCorner3D(M, bottomLeft, a_rect.left, a_rect.bottom, a_divide);

    const float xmin = MinVal(MinVal(MinVal(topLeft.x, topRight.x), bottomRight.x), bottomLeft.x);
    const float ymin = MinVal(MinVal(MinVal(topLeft.y, topRight.y), bottomRight.y), bottomLeft.y);
    const float xmax = MaxVal(MaxVal(MaxVal(topLeft.x, topRight.x), bottomRight.x), bottomLeft.x);
    const float ymax = MaxVal(MaxVal(MaxVal(topLeft.y, topRight.y), bottomRight.y), bottomLeft.y);

    a_bounds->SetRect(xmin, ymin, xmax, ymax);
}
