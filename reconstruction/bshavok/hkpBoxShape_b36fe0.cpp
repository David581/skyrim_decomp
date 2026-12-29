// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing; the sibling body behind reconstruction/bshavok/hkpBoxShape_b37030.cpp).
// Code origin: the constructor is original; the copy of the half extents follows reconstruction/bshavok/hkpBoxShape_b37030.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb36fe0 hkpBoxShape_b36fe0::hkpBoxShape_b36fe0
// CI hash: 0xb36fe0 ??0hkpBoxShape_b36fe0@@QEAA@AEBUhkVector4@@M@Z
// Adapted bodies: hkpBoxShape_b36fe0::hkpBoxShape_b36fe0, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/box/hkpboxshape.cpp:176 (SetHalfExtents, CC0-1.0), through reconstruction/bshavok/hkpBoxShape_b37030.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/box/hkpboxshape.cpp:176
#include "hkpBoxShape_b36fe0.h"

#include <intrin.h>

// Builds a box from its half extents and keeps their smallest axis in the w component.
hkpBoxShape_b36fe0::hkpBoxShape_b36fe0(const hkVector4& a_halfExtents, float a_radius) :
    hkpConvexShape(kBoxShape, a_radius)
{
    // Havok vectors are four-float SSE values, copied as a whole.
    _mm_storeu_ps(halfExtents.quad, _mm_load_ps(a_halfExtents.quad));
    halfExtents.quad[3] = (halfExtents.quad[1] < halfExtents.quad[0]) ? halfExtents.quad[1] : halfExtents.quad[0];
    halfExtents.quad[3] = (halfExtents.quad[2] < halfExtents.quad[3]) ? halfExtents.quad[2] : halfExtents.quad[3];
}
