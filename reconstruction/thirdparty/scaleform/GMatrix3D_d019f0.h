// Source exposure: mixed (the pinned image listing; through GMatrix3Dd012c0.h, the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GMatrix3Dd012c0: from thirdparty/scaleform/GMatrix3Dd012c0.h, labelled there
// GMatrix3D_d019f0, SetOrthoOffCenterLH: GUESS(low) STANDIN
// a_left, a_right, a_bottom, a_top, a_nearZ, a_farZ: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GMatrix3Dd012c0.h"

// Extension view of the 4x4 3D matrix for building an off-center orthographic projection.
class GMatrix3D_d019f0 : public GMatrix3Dd012c0
{
public:
    // Populates a left-handed off-center orthographic projection matrix from clip bounds.
    void SetOrthoOffCenterLH(float a_left, float a_right, float a_bottom, float a_top, float a_nearZ, float a_farZ);  // compared: 0xd019f0
};
