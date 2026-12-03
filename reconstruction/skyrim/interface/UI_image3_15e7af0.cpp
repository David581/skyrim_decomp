// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15e7af0 UI_image3::HitTest
// Adapted bodies: none
#include "UI_image3_15e7af0.h"

bool UI_image3::HitTest(const UI_image3Point& a_point, UI_image3HitResult* a_result)
{
    float x = a_point.x;
    float y = a_point.y;
    for (const UI_image3* image = parent; image; image = image->parent) {
        x -= image->left;
        y -= image->top;
    }
    if (x > right || !(x >= left) || y > bottom || !(y >= top)) {
        return false;
    }
    a_result->image = this;
    a_result->hitValue = hitValue;
    return true;
}
