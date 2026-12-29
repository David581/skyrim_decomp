// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1587150 BSParabolicCullingProcess::GetHemisphereMask
// Adapted bodies: none
#include "BSParabolicCullingProcess_1587150.h"

#include <cmath>

std::int32_t BSParabolicCullingProcess::GetHemisphereMask(NiBound* a_bound)
{
    std::int32_t mask = 0;
    const float dx = a_bound->center.x - lightPosition.x;
    const float dy = a_bound->center.y - lightPosition.y;
    const float dz = a_bound->center.z - lightPosition.z;
    float sum = dx * dx;
    sum += dy * dy;
    sum += dz * dz;
    const float distance = sqrtf(sum) - a_bound->radius - lightRadius;
    if (distance < 0.0f) {
        // RULE-EXCEPTION: R16, calling SignedDistance here changes the compiled code.
        const float plane = equatorialPlane.normal.x * a_bound->center.x
            + equatorialPlane.normal.y * a_bound->center.y
            + equatorialPlane.normal.z * a_bound->center.z - equatorialPlane.constant;
        if (plane - a_bound->radius < 0.0f) {
            mask = backHemisphereAccumulator ? 3 : 1;
        } else {
            std::int32_t side = 0;
            if (plane < 0.0f) {
                side = 2;
            } else {
                side = plane > 0.0f ? 1 : 0;
            }
            mask = side != 1 ? 2 : 1;
            if (!backHemisphereAccumulator && side != 1) {
                mask = 0;
            }
        }
    }
    return mask;
}
