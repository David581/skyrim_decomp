// Source exposure: mixed (the pinned image listing; through GMatrix3Dd012c0.h, the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GMatrix3Dd012c0: from thirdparty/scaleform/GMatrix3Dd012c0.h, labelled there
// GPoint3F_d02450: from thirdparty/scaleform/GPoint3F_d02450.h, labelled there
// GMatrix3D_d026a0, SetViewRH: GUESS(low) STANDIN
// a_eye, a_at, a_up: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GMatrix3Dd012c0.h"
#include "thirdparty/scaleform/GPoint3F_d02450.h"

// Extension view of the 4x4 3D matrix for building a right-handed look-at view transform.
class GMatrix3D_d026a0 : public GMatrix3Dd012c0
{
public:
    // Populates a right-handed camera view matrix from eye position, target point, and up vector.
    void SetViewRH(const GPoint3F_d02450& a_eye, const GPoint3F_d02450& a_at, const GPoint3F_d02450& a_up);  // compared: 0xd026a0
};
