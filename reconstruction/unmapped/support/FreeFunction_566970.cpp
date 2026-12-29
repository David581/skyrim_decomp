// Source exposure: mixed (sibling sources; the sources of the included headers, labelled there; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_566ce0 and rewritten after the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x566970 CombatMathUtilities::CreateCapsule
// CI hash: 0x566970 ?CreateCapsule@CombatMathUtilities@@YAXPEAVActor_566ce0@@AEAUCapsule_566ce0@1@@Z
// 0x566b20 CombatMathUtilities::CreateCapsule
// CI hash: 0x566b20 ?CreateCapsule@CombatMathUtilities@@YAXPEAVActor_566ce0@@AEBUNiPoint3@@AEAUCapsule_566ce0@1@@Z
// Adapted bodies: both functions of CombatMathUtilities::CreateCapsule from CreateMovingCapsule of the merged unit unmapped/support/FreeFunction_566ce0.h (MIT, itself after the cited sibling bodies, CC0-1.0)
#include "FreeFunction_566970.h"

#include <math.h>

// Makes the capsule around an actor. It stands upright, or lies along the heading of an actor that is wider than high.
void CombatMathUtilities::CreateCapsule(Actor_566ce0* apActor, Capsule_566ce0& arCapsule)
{
    const float radius = apActor->GetBodyRadius685900();
    const float height = apActor->GetHeight();

    NiPoint3 start;
    NiPoint3 vector;
    float    capsuleRadius;
    start = apActor->data.location;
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
    SetCapsule(arCapsule, start, vector, capsuleRadius);
}

// Makes the same capsule for an actor that is thought to stand at another place. The image has the whole body twice, and the
// compiler does not expand a helper that both functions share.
void CombatMathUtilities::CreateCapsule(Actor_566ce0* apActor, const NiPoint3& arLocation, Capsule_566ce0& arCapsule)
{
    const float radius = apActor->GetBodyRadius685900();
    const float height = apActor->GetHeight();

    NiPoint3 start;
    NiPoint3 vector;
    float    capsuleRadius;
    start = arLocation;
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
    SetCapsule(arCapsule, start, vector, capsuleRadius);
}
