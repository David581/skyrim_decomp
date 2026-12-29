// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; the base constructors follow the merged unit bshavok/bhkSphereShape_1089e70; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x804730 bhkSphereShape::bhkSphereShape
// CI hash: 0x804730 ??0bhkSphereShape@@QEAA@M_N@Z
// Adapted bodies: the inline base constructors in the header, from bshavok/bhkSphereShape_1089e70; the compared body is original
#include "bhkSphereShape_804730.h"

// Game units to Havok units.
constexpr float kHavokScale = 0.0142875f;

// Builds a sphere of the given radius, which is in game units when it has to be scaled.
bhkSphereShape::bhkSphereShape(float a_radius, bool a_scale)
{
    ++sInstanceCount;
    if (a_scale) {
        a_radius *= kHavokScale;
    }
    SphereShapeCinfo info(a_radius);
    Build(&info);
}
