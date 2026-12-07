// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1606cc0 UI_bar::HitTest
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x1606cc0 48
#include "UI_bar_1606cc0.h"

// A child that takes the hit records its index; otherwise the bar itself is the hit.
bool UI_bar::HitTest(const UIPoint& point, UIHitResult& result)
{
    if (point.x > right || point.x < left || point.y > bottom || point.y < top) {
        return false;
    }
    for (std::size_t i = 0; i < children.size(); ++i) {
        UI_element* const child = children[i];
        if (child->kind != kSkipKind && child->HitTest(point, result)) {
            result.childIndex = static_cast<std::uint32_t>(i);
            return true;
        }
    }
    result.hitElement = this;
    result.hitKind = kind;
    return true;
}
