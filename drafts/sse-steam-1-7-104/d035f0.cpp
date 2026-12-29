// Near miss: 36.2% | register-schedule
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GMatrix2D.h and GRectF.h, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd035f0 GMatrix2D_d035f0::EncloseTransform
// CI hash: 0xd035f0 ?EncloseTransform@GMatrix2D_d035f0@@QEBAXPEAVGRectF@@AEBV2@@Z
// Adapted bodies: none.
// MakePoint, TransformCorner2D, MinVal, MaxVal, ExpandRectToPoint, a_matrix, a_out, a_pt, a_x, a_y, a_first, a_second, a_rect: GUESS(low)
#include "include/d035f0/GMatrix2D_d035f0.h"

namespace
{
    // Builds a 2D point from coordinates.
    inline GPointF MakePoint(float a_x, float a_y)
    {
        GPointF pt;
        pt.x = a_x;
        pt.y = a_y;
        return pt;
    }

    // Transforms one 2D corner through the 2x3 affine matrix.
    inline void TransformCorner2D(const float (&a_matrix)[2][3], GPointF* a_out, const GPointF& a_pt)
    {
        a_out->x = a_matrix[0][0] * a_pt.x + a_matrix[0][1] * a_pt.y + a_matrix[0][2];
        a_out->y = a_matrix[1][0] * a_pt.x + a_matrix[1][1] * a_pt.y + a_matrix[1][2];
    }

    // Returns the smaller of two floats.
    __forceinline float MinVal(float a_first, float a_second)
    {
        return (a_first < a_second) ? a_first : a_second;
    }

    // Returns the larger of two floats.
    inline float MaxVal(float a_first, float a_second)
    {
        return (a_first > a_second) ? a_first : a_second;
    }

    // Expands a bounding rectangle to include a_pt.
    inline void ExpandRectToPoint(GRectF& a_rect, const GPointF& a_pt)
    {
        a_rect.top = MinVal(a_rect.top, a_pt.y);
        a_rect.left = MinVal(a_rect.left, a_pt.x);
        a_rect.bottom = MaxVal(a_rect.bottom, a_pt.y);
        a_rect.right = MaxVal(a_rect.right, a_pt.x);
    }
}

// Transforms the four corners of a_rect and writes their axis-aligned bounding box to a_bounds.
void GMatrix2D_d035f0::EncloseTransform(GRectF* a_bounds, const GRectF& a_rect) const
{
    GPointF topLeft;
    GPointF topRight;
    GPointF bottomRight;
    GPointF bottomLeft;

    TransformCorner2D(data, &topLeft, MakePoint(a_rect.left, a_rect.top));
    TransformCorner2D(data, &topRight, MakePoint(a_rect.right, a_rect.top));
    TransformCorner2D(data, &bottomRight, MakePoint(a_rect.right, a_rect.bottom));
    TransformCorner2D(data, &bottomLeft, MakePoint(a_rect.left, a_rect.bottom));

    GRectF bounds;
    bounds.SetRect(topLeft.x, topLeft.y, topLeft.x, topLeft.y);
    ExpandRectToPoint(bounds, topRight);
    ExpandRectToPoint(bounds, bottomRight);
    ExpandRectToPoint(bounds, bottomLeft);

    a_bounds->SetRect(bounds.left, bounds.top, bounds.right, bounds.bottom);
}
