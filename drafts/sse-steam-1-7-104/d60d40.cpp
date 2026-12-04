// Near miss: 1.5 alignment distance | register-schedule
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd60d40 GFxSprite::GetCorners
// Adapted bodies: none
#include "include/d60d40/GFxSprite_d60d40.h"

// Writes the four corners of the bounds rectangle, clockwise from the top left.
void GFxSprite::GetCorners(GPointF* a_corners)
{
    const GRectF bounds = GetBounds();
    a_corners[0] = bounds.TopLeft();
    a_corners[1] = bounds.TopRight();
    a_corners[2] = bounds.BottomRight();
    a_corners[3] = bounds.BottomLeft();
}
