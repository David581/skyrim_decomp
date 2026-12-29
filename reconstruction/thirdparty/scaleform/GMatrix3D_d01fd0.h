// Source exposure: mixed (the pinned image listing; through GMatrix3Dd012c0.h, the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GMatrix3Dd012c0: from thirdparty/scaleform/GMatrix3Dd012c0.h, labelled there
// GMatrix3D_d01fd0, SetPerspectiveFovRH: GUESS(low) STANDIN
// a_fovY, a_aspect, a_nearZ, a_farZ: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GMatrix3Dd012c0.h"

// Extension view of the 4x4 3D matrix for building a right-handed field-of-view perspective projection.
class GMatrix3D_d01fd0 : public GMatrix3Dd012c0
{
public:
    // Populates a right-handed perspective projection matrix from vertical field of view, aspect ratio, and clip planes.
    void SetPerspectiveFovRH(float a_fovY, float a_aspect, float a_nearZ, float a_farZ);  // compared: 0xd01fd0
};
