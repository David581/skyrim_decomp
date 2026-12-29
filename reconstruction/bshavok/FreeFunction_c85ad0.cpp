// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc85ad0 FreeFunction_c85ad0::CollideCapsuleTriangle
// CI hash: 0xc85ad0 ?CollideCapsuleTriangle@FreeFunction_c85ad0@@YAXAEBVhkpCdBody@@0AEBUCollisionInput_c85ad0@@PEAXI2@Z
// Adapted bodies: none
#include "FreeFunction_c85ad0.h"

// Moves the points of both shapes into the world and compares them there.
void FreeFunction_c85ad0::CollideCapsuleTriangle(const hkpCdBody& a_capsule, const hkpCdBody& a_triangle, const CollisionInput_c85ad0& a_input, void* a_cache, std::uint32_t a_flags, void* a_output)
{
    const hkpCapsuleShape* const  capsule = static_cast<const hkpCapsuleShape*>(a_capsule.shape);
    const hkpTriangleShape* const triangle = static_cast<const hkpTriangleShape*>(a_triangle.shape);
    hkVector4                     capsulePoints[kCapsulePoints];
    hkVector4                     trianglePoints[kTrianglePoints];
    TransformPoints(*static_cast<const hkTransform*>(a_capsule.motion), capsule->vertices, kCapsulePoints, capsulePoints);
    TransformPoints(*static_cast<const hkTransform*>(a_triangle.motion), triangle->vertices, kTrianglePoints, trianglePoints);
    CapsuleTriangle_c94b90(capsulePoints, capsule->radius, trianglePoints, triangle->radius, a_cache, a_input.tolerance, a_flags, a_output, nullptr);
}
