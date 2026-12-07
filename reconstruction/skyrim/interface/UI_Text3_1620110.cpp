// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x15e87e0 (reconstruction/skyrim/interface/UI_Text3_15e87e0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x1620110 UI_Text3::HitTest1620110
// CI hash: 0x1620110 ?HitTest1620110@UI_Text3@@QEAA_NAEBUUI_Text3Point@@PEAUUI_Text3HitResult@@@Z
// Adapted bodies: none
#include "UI_Text3_1620110.h"

bool UI_Text3::HitTest1620110(const UI_Text3Point& a_point, UI_Text3HitResult* a_result)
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
