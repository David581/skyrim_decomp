// Source exposure: mixed (class names from the image's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x161f150 UI_topBar::HitTest
// Cookbook: 0x161f150 48
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "UI_topBar_161f150.h"

// Only the children take hits; the bar itself never does.
bool UI_topBar::HitTest(const UIPoint& point, UIHitResult& result)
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
    return false;
}
