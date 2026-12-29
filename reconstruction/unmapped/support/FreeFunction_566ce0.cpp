// Source exposure: mixed (sibling sources; the sources of the included headers, labelled there; community headers; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and rewritten after the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x566ce0 CombatMathUtilities::CreateMovingCapsule
// CI hash: 0x566ce0 ?CreateMovingCapsule@CombatMathUtilities@@YAXPEAVActor_566ce0@@AEBUNiPoint3@@AEAUSweptCapsule_566ce0@1@@Z
// Adapted bodies: CombatMathUtilities::CreateMovingCapsule from the sibling bodies cited in the header (CC0-1.0); here both are one function, without the lift and the smallest radius
#include "FreeFunction_566ce0.h"

#include <math.h>

// Makes the capsule around an actor that moves along a vector. It stands upright, or lies along the heading of an actor that is wider than high.
void CombatMathUtilities::CreateMovingCapsule(Actor_566ce0* apActor, const NiPoint3& arVector, SweptCapsule_566ce0& arMovingCapsule)
{
    const float radius = apActor->GetBodyRadius685900();
    const float height = apActor->GetHeight();

    NiPoint3 start = apActor->data.location;
    NiPoint3 vector;
    float    capsuleRadius;
    if (radius * 2.0f <= height) {
        start.z += radius;
        vector = NiPoint3(0.0f, 0.0f, height - radius * 2.0f);
        capsuleRadius = radius;
    } else {
        capsuleRadius = height * 0.5f;
        start.z += capsuleRadius;

        const float    heading = apActor->GetHeading(false);
        const NiPoint3 forward(sinf(heading), cosf(heading), -sinf(apActor->GetRotationX()));
        const float    halfLength = radius - capsuleRadius;
        start = start - forward * halfLength;
        vector = forward * halfLength * 2.0f;
    }
    const Capsule_566ce0 capsule(LineSegment_566ce0(start, vector), capsuleRadius);
    arMovingCapsule = SweptCapsule_566ce0(capsule, arVector);
}
