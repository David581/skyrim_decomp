// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x123df60 Function123df60
// CI hash: 0x123df60 ?Function123df60@@YA_NPEBUPoint123df60@@0@Z
// Adapted bodies: none
#include "FreeFunction_123df60.h"

// Tells whether the left direction comes before the right one when going round the plane; within a quarter the height decides.
bool Function123df60(const Point123df60* a_left, const Point123df60* a_right)
{
    const std::int32_t leftQuadrant = a_left->GetQuadrant();
    const std::int32_t rightQuadrant = a_right->GetQuadrant();
    if (leftQuadrant < rightQuadrant) {
        return true;
    }
    if (leftQuadrant == rightQuadrant) {
        if ((leftQuadrant == 0 || leftQuadrant == 3) && !(a_left->y >= a_right->y)) {
            return true;
        }
        if ((leftQuadrant == 1 || leftQuadrant == 2) && a_left->y > a_right->y) {
            return true;
        }
    }
    return false;
}
