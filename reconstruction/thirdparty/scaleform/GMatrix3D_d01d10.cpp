// Source exposure: mixed (the pinned image listing; through GMatrix3Dd012c0.h, the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd01d10 GMatrix3D_d01d10::SetPerspectiveFovLH
// CI hash: 0xd01d10 ?SetPerspectiveFovLH@GMatrix3D_d01d10@@QEAAXMMMM@Z
// Adapted bodies: none.
#include "GMatrix3D_d01d10.h"

#include <cmath>
#include <cstring>

// Populates a left-handed perspective projection matrix from vertical field of view, aspect ratio, and clip planes.
void GMatrix3D_d01d10::SetPerspectiveFovLH(float a_fovY, float a_aspect, float a_nearZ, float a_farZ)
{
    std::memset(M, 0, sizeof(M));
    const float dz = a_farZ - a_nearZ;
    const float halfFov = a_fovY * 0.5f;
    const float yScale = cosf(halfFov) / sinf(halfFov);
    const float xScale = yScale / a_aspect;
    M[0][0] = xScale;
    M[1][1] = yScale;
    M[2][2] = a_farZ / dz;
    M[2][3] = 1.0f;
    M[3][2] = -((a_nearZ * a_farZ) / dz);
}
