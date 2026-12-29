// Source exposure: binary-analysis (pinned image listing)
// Code origin: original reconstruction from the pinned image
// SPDX-License-Identifier: CC0-1.0
// 0xd00ad0 Functiond00ad0
// CI hash: 0xd00ad0 ?Functiond00ad0@@YAXAEBUCornerMatrix@@PEAURectCorner@@AEBUCornerBounds@@_N@Z
#include "FreeFunction_d00ad0.h"

// Transform one corner in the plane at unit depth and optionally divide by its homogeneous coordinate.
static inline void MapCorner(const CornerMatrix& matrix, RectCorner& point, const RectCorner& source, bool project)
{
    const float x = source.x;
    const float y = source.y;
    float tx = x * matrix.rowX.x + y * matrix.rowY.x + matrix.rowZ.x + matrix.translation.x;
    float ty = x * matrix.rowX.y + y * matrix.rowY.y + matrix.rowZ.y + matrix.translation.y;
    if (project) {
        const float w = x * matrix.rowX.w + y * matrix.rowY.w + matrix.rowZ.w + matrix.translation.w;
        tx /= w;
        ty /= w;
    }
    point.x = tx;
    point.y = ty;
}

// Write the four transformed corners in perimeter order.
void Functiond00ad0(const CornerMatrix& matrix, RectCorner* output, const CornerBounds& rect, bool project)
{
    MapCorner(matrix, output[0], { rect.left, rect.top }, project);
    MapCorner(matrix, output[1], { rect.right, rect.top }, project);
    MapCorner(matrix, output[2], { rect.right, rect.bottom }, project);
    MapCorner(matrix, output[3], { rect.left, rect.bottom }, project);
}
