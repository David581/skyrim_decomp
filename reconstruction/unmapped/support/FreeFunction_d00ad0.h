// Source exposure: binary-analysis (pinned image listing)
// Code origin: original reconstruction from the pinned image
// SPDX-License-Identifier: CC0-1.0
// Functiond00ad0, MapCorner, RectCorner, CornerBounds, TransformRow, CornerMatrix: GUESS(low)
// x, y, z, w, left, top, right, bottom, rowX, rowY, rowZ, translation: GUESS(low)
// matrix, output, rect, project, source, point, tx, ty: GUESS(low)
#pragma once

struct RectCorner
{
    float x;
    float y;
};

struct CornerBounds
{
    float left;
    float top;
    float right;
    float bottom;
};

struct TransformRow
{
    float x;
    float y;
    float z;
    float w;
};

struct CornerMatrix
{
    TransformRow rowX;
    TransformRow rowY;
    TransformRow rowZ;
    TransformRow translation;
};

void Functiond00ad0(const CornerMatrix& matrix, RectCorner* output, const CornerBounds& rect, bool project);
