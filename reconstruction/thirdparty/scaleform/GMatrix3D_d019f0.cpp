// Source exposure: mixed (the pinned image listing; through GMatrix3Dd012c0.h, the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd019f0 GMatrix3D_d019f0::SetOrthoOffCenterLH
// CI hash: 0xd019f0 ?SetOrthoOffCenterLH@GMatrix3D_d019f0@@QEAAXMMMMMM@Z
// Adapted bodies: none.
#include "GMatrix3D_d019f0.h"

#include <cstring>

// Populates a left-handed off-center orthographic projection matrix from clip bounds.
void GMatrix3D_d019f0::SetOrthoOffCenterLH(float a_left, float a_right, float a_bottom, float a_top, float a_nearZ, float a_farZ)
{
    std::memset(M, 0, sizeof(M));
    M[0][0] = 2.0f / (a_right - a_left);
    M[1][1] = 2.0f / (a_top - a_bottom);
    M[2][2] = 1.0f / (a_farZ - a_nearZ);
    M[3][2] = a_nearZ / (a_nearZ - a_farZ);
    M[3][0] = (a_left + a_right) / (a_left - a_right);
    M[3][1] = (a_bottom + a_top) / (a_bottom - a_top);
    M[3][3] = 1.0f;
}
