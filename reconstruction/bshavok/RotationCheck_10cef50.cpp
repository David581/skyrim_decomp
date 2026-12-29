// Source exposure: mixed (the public Fallout: New Vegas, Fallout 3 and Fallout 4 sibling decompilations, compared after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x10cef50 RotationCheck_10cef50::IsWithinLimit
// Adapted bodies: none
#include "RotationCheck_10cef50.h"

// The larger of two numbers.
inline float Max(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Lets two poses pass when the larger of their two rotation angles stays within the limit. The angles are compared by size, so
// each one loses its sign first.
bool RotationCheck_10cef50::IsWithinLimit(const void*, const void*, const Pose_10cef50* a_firstPose, const Pose_10cef50* a_secondPose) const
{
    if (mode != kCheckAngle) {
        return true;
    }
    const float firstAngle = std::fabsf(a_firstPose->GetAngle());
    const float secondAngle = std::fabsf(a_secondPose->GetAngle());
    if (Max(secondAngle, firstAngle) > maxAngle) {
        return false;
    }
    return true;
}
