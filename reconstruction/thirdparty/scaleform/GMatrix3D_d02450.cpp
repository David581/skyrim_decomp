// Source exposure: mixed (the pinned image listing; through GMatrix3Dd012c0.h, the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd02450 GMatrix3D_d02450::SetViewLH
// CI hash: 0xd02450 ?SetViewLH@GMatrix3D_d02450@@QEAAXAEBVGPoint3F_d02450@@00@Z
// Adapted bodies: none.
#include "GMatrix3D_d02450.h"

#include <cstring>

// Populates a left-handed camera view matrix from eye position, target point, and up vector.
void GMatrix3D_d02450::SetViewLH(const GPoint3F_d02450& a_eye, const GPoint3F_d02450& a_at, const GPoint3F_d02450& a_up)
{
    std::memset(M, 0, sizeof(M));

    GPoint3F_d02450 zAxis;
    zAxis.x = a_at.x - a_eye.x;
    zAxis.y = a_at.y - a_eye.y;
    zAxis.z = a_at.z - a_eye.z;
    zAxis.Normalize();

    GPoint3F_d02450 xAxis;
    Cross3D_d02450(&xAxis, a_up, zAxis);
    xAxis.Normalize();

    GPoint3F_d02450 yAxis;
    Cross3D_d02450(&yAxis, zAxis, xAxis);

    M[0][0] = xAxis.x;
    M[1][0] = xAxis.y;
    M[2][0] = xAxis.z;
    M[3][0] = -Dot3D_d02450(xAxis, a_eye);

    M[0][1] = yAxis.x;
    M[1][1] = yAxis.y;
    M[2][1] = yAxis.z;
    M[3][1] = -Dot3D_d02450(yAxis, a_eye);

    M[0][2] = zAxis.x;
    M[1][2] = zAxis.y;
    M[2][2] = zAxis.z;
    M[3][2] = -Dot3D_d02450(zAxis, a_eye);

    M[3][3] = 1.0f;
}
