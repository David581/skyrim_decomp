// Near miss: 13.77% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x16084a0 UI_Text2::SetCenter
// Adapted bodies: none
#include "include/16084a0/UI_Text2_16084a0.h"

void UI_Text2::SetCenter(float x, float y)
{
    const float left = bounds.left;
    const float right = bounds.right;
    const float centerX = (left + right) * ElementBounds::kHalf;
    if (centerX != x || bounds.CenterY() != y) {
        const float dx = x - centerX;
        const float dy = y - bounds.CenterY();
        bounds.left = left + dx;
        bounds.right = right + dx;
        bounds.top += dy;
        bounds.bottom += dy;
    }
}
