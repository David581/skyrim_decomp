// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x15e87e0 UI_Text3::HitTest15e87e0
// Adapted bodies: none
#include "UI_Text3_15e87e0.h"

bool UI_Text3::HitTest15e87e0(const UI_Text3Point& a_point, UI_Text3HitResult* a_result)
{
    float x = a_point.x;
    float y = a_point.y;
    for (const UI_Text3Frame* parent = frame.parent; parent; parent = parent->parent) {
        x -= parent->left;
        y -= parent->top;
    }
    // The lower-bound tests are written so that a NaN coordinate never counts as a hit.
    if (x > frame.right || !(x >= frame.left) || y > frame.bottom || !(y >= frame.top)) {
        return false;
    }
    a_result->element = this;
    a_result->hitValue = hitValue;
    return true;
}
