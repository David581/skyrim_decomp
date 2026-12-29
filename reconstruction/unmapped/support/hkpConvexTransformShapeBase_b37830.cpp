// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb37830 hkpConvexTransformShapeBase_b37830::hkpConvexTransformShapeBase_b37830
// CI hash: 0xb37830 ??0hkpConvexTransformShapeBase_b37830@@QEAA@IMPEBVhkpConvexShape@@W4ReferencePolicy_b37830@@@Z
// Adapted bodies: none
#include "hkpConvexTransformShapeBase_b37830.h"

// Sets up a convex shape around a child shape and, when asked, takes a reference to the child.
hkpConvexTransformShapeBase_b37830::hkpConvexTransformShapeBase_b37830(std::uint32_t a_type, float a_radius, const hkpConvexShape* a_child, ReferencePolicy_b37830 a_policy) :
    hkpConvexShape(a_type, a_radius),
    childShape(a_child, a_policy)
{
}
