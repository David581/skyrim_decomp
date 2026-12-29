// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0x568f00 Function568f00
#include "FreeFunction_568f00.h"

// Returns true when the squared distance between centers is less than the squared sum of radii.
bool Function568f00(const Sphere_568f00* lhs, const Sphere_568f00* rhs)
{
    const float dx = lhs->x - rhs->x;
    const float dy = lhs->y - rhs->y;
    const float dz = lhs->z - rhs->z;
    const float radiusSum = lhs->radius + rhs->radius;
    const float distSq = dy * dy + dx * dx + dz * dz;
    return radiusSum * radiusSum > distSq;
}
