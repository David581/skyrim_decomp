// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1620b10 UI_tag::HitTest
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x1620b10 48
// Adapted bodies: none
#include "UI_tag_1620b10.h"

// Moves the point into this tag's parent space and reports the tag when the point is inside it.
bool UI_tag::HitTest(const HitPoint& a_point, HitResult& a_result)
{
    float x = a_point.x;
    float y = a_point.y;
    for (const UI_tag* ancestor = parent; ancestor; ancestor = ancestor->parent) {
        x -= ancestor->left;
        y -= ancestor->top;
    }
    if (x > right || x < left || y > bottom || y < top) {
        return false;
    }
    a_result.tag = this;
    a_result.tagId = id;
    return true;
}
