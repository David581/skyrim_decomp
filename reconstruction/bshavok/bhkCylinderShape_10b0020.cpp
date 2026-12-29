// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10b0020 bhkCylinderShape_10b0020::CreateShape
// CI hash: 0x10b0020 ?CreateShape@bhkCylinderShape_10b0020@@QEAAXAEBUhkVector4@@0M@Z
// Adapted bodies: none.
#include "bhkCylinderShape_10b0020.h"

// Makes the Havok cylinder between two points and hands it to this wrapper, which holds its own reference.
void bhkCylinderShape_10b0020::CreateShape(const hkVector4& a_vertexA, const hkVector4& a_vertexB, float a_cylinderRadius)
{
    AutoMemContext context(kShapeMemoryContext);
    auto* shape = new hkpCylinderShape_10b0020(a_vertexA, a_vertexB, a_cylinderRadius, kConvexRadius);
    SetReferencedObject(shape);
    shape->removeReference();
}
