// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1088a70 bhkCapsuleShape_1088a70::bhkCapsuleShape_1088a70
// CI hash: 0x1088a70 ??0bhkCapsuleShape_1088a70@@QEAA@AEBUNiPoint3@@0M@Z
// Adapted bodies: none.
// vertexA, vertexB: GUESS(low)
#include "bhkCapsuleShape_1088a70.h"

// Makes the wrapper of a capsule between two points, both and the radius in game units.
bhkCapsuleShape_1088a70::bhkCapsuleShape_1088a70(const NiPoint3& a_vertexA, const NiPoint3& a_vertexB, float a_radius)
{
    hkVector4 vertexA;
    vertexA.quad[0] = a_vertexA.x * kHavokScale;
    vertexA.quad[1] = a_vertexA.y * kHavokScale;
    vertexA.quad[2] = a_vertexA.z * kHavokScale;
    vertexA.quad[3] = 0.0f;
    hkVector4 vertexB;
    vertexB.quad[0] = a_vertexB.x * kHavokScale;
    vertexB.quad[1] = a_vertexB.y * kHavokScale;
    vertexB.quad[2] = a_vertexB.z * kHavokScale;
    vertexB.quad[3] = 0.0f;

    CreateShape(vertexA, vertexB, a_radius * kHavokScale);
}
