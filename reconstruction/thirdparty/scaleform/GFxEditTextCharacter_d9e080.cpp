// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers, and names of the Fallout 4 sibling through them).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd9e080 GFxEditTextCharacter::GetGeometryd9e080
// CI hash: 0xd9e080 ?GetGeometryd9e080@GFxEditTextCharacter@@QEAAAEAUGeometryRecord@@AEAU2@_N@Z
// Adapted bodies: none
#include "GFxEditTextCharacter_d9e080.h"

namespace
{
    // guess: set when the text view has moved since the position was last worked out.
    constexpr std::uint16_t kViewMoved = 0x2000;

    // Passes the upper left corner of a rectangle through a matrix.
    inline PointD_d9e080 Transform(const GMatrix2D& a_matrix, const RectF& a_corner)
    {
        PointD_d9e080 result;
        result.x = static_cast<double>(a_matrix.data[0][0]) * a_corner.left + static_cast<double>(a_matrix.data[0][1]) * a_corner.top + a_matrix.data[0][2];
        result.y = static_cast<double>(a_matrix.data[1][0]) * a_corner.left + static_cast<double>(a_matrix.data[1][1]) * a_corner.top + a_matrix.data[1][2];
        return result;
    }

    // The nearest whole number.
    inline std::int32_t RoundToInt(double a_value)
    {
        return static_cast<std::int32_t>(a_value > 0.0 ? a_value + 0.5 : a_value - 0.5);
    }
}

// Works the position out again from the matrix and the corner of the text view, and keeps it.
GeometryRecord& GFxEditTextCharacter::GetGeometryd9e080(GeometryRecord& a_geometry, bool a_always)
{
    GetGeomData(a_geometry);
    if (a_always || (textFlags & kViewMoved)) {
        const PointD_d9e080 position = Transform(matrix, *document->GetViewRect());
        a_geometry.x = RoundToInt(position.x);
        a_geometry.y = RoundToInt(position.y);
        StoreGeometry(a_geometry);
        textFlags &= ~kViewMoved;
    }
    return a_geometry;
}
