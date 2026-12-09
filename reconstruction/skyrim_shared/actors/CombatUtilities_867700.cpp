// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x867700 CombatUtilities::ComputeProjectileArcAngle
// Adapted bodies: none
#include "CombatUtilities_867700.h"

#include <cmath>

namespace
{
constexpr float kUnreachableAngle = 0.7853982f;
}

// Returns the arc tangent of the higher or lower launch slope for the given distance, height, speed and gravity, or a fixed angle when the discriminant is not positive.
float CombatUtilities::ComputeProjectileArcAngle(float a_distance, float a_height, float a_projectileSpeed, float a_gravityAcceleration, bool a_highArc)
{
    const float speedSquared = a_projectileSpeed * a_projectileSpeed;
    const float scaledDistance = a_distance * a_gravityAcceleration;
    const float discriminant = speedSquared * speedSquared - (2.0f * a_height * speedSquared + scaledDistance * a_distance) * a_gravityAcceleration;
    if (discriminant > 0.0f) {
        const float root = std::sqrt(discriminant);
        const float inverse = 1.0f / scaledDistance;
        const float low = (speedSquared - root) * inverse;
        const float high = (root + speedSquared) * inverse;
        const float slope = a_highArc ? (high > low ? high : low) : (high < low ? high : low);
        return std::atan(slope);
    }
    return kUnreachableAngle;
}
