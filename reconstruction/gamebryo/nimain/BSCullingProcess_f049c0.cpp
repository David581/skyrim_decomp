// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf049c0 BSCullingProcess::CullNodeAgainstFrustum
// Adapted bodies: none
#include "BSCullingProcess_f049c0.h"

// Tests a node's world bounding sphere against active frustum planes, invoking OnVisible if not culled.
void BSCullingProcess::CullNodeAgainstFrustum(NiAVObject* a_object, std::uint32_t a_alphaGroupIndex)
{
    if (a_object->worldBound.radiusBits == 0) {
        return;
    }

    const std::uint32_t savedActivePlanes = planes.activePlanes;
    std::uint32_t planeIdx = 0;
    std::uint32_t planeBit = 1;

    for (; planeIdx < 6; ++planeIdx, planeBit = (planeBit << 1) | (planeBit >> 31)) {
        if ((planes.activePlanes & planeBit) != 0) {
            const NiPlane& plane = planes.cullingPlanes[planeIdx];
            const float dist = plane.SignedDistance(a_object->worldBound.center);
            const float radius = a_object->worldBound.radius;
            if (dist > -radius) {
                if (dist >= radius && enablePlaneOptimization) {
                    planes.activePlanes &= ~planeBit;
                }
            } else {
                break;
            }
        }
    }

    if (planeIdx == 6) {
        a_object->OnVisible(*this, a_alphaGroupIndex);
        if (updateAccumulateFlag) {
            a_object->flags |= NiAVObject::kAccumulateFlag;
        }
    } else {
        if (updateAccumulateFlag) {
            a_object->flags &= ~NiAVObject::kAccumulateFlag;
        }
    }

    planes.activePlanes = savedActivePlanes;
}
