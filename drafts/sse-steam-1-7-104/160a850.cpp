// Near miss: 77.56% | control-flow
// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x160a850 UI_element2::FindElementAt
// Adapted bodies: none
#include "include/160a850/UI_element2_160a850.h"

bool UI_element2::FindElementAt(const UIPoint& point, UIHit& hit)
{
    // a coordinate that is not a number fails the lower-bound tests
    if (point.x > right || !(point.x >= left) || point.y > bottom || !(point.y >= top)) {
        return false;
    }
    UIPoint local;
    local.x = point.x - left;
    local.y = point.y - top;
    if (!children.empty()) {
        // The topmost child is last; the search walks back until a child claims the point.
        std::size_t index = children.size();
        do {
            --index;
        } while (!children[index]->FindElementAt(local, hit));
        hit.childIndex = static_cast<std::uint32_t>(index);
    } else {
        hit.element = this;
        hit.layer = layer;
    }
    return true;
}
