// Source exposure: mixed (the image's run-time type information; through bhkRigidBody.h, community declarations, CrashLogger PDB names, names from the 2013 linker map and the public sibling decompilations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBoxMotion_b69560: STANDIN EXE_RTTI; hkpBoxMotion, whose merged declarations have no point impulse function
// ApplyPointImpulse, a_impulse, a_point: from hkpMotion in bshavok/bhkRigidBody.h, labelled there
// AsVector, AddTo, Broadcast, Transpose, RotateByInverse, Rotate, RotatedLeft, RotatedRight, SetCross, Lane, a_sum, a_out, a_vector, a_change, a_left, a_right, a_first, a_second, a_third, a_axes, a_direction: GUESS(low)
// first, second, third, low, high, left, right, forward, backward, arm, moment, local, x, y, z: GUESS(low)
// hkpMotion, motionState, inertiaAndMassInv, linearVelocity, angularVelocity, hkVector4: from bshavok/bhkRigidBody.h, labelled there
#pragma once

#include "bshavok/bhkRigidBody.h"

// The motion of a body with a box-shaped inertia.
class hkpBoxMotion_b69560 : public hkpMotion
{
public:
    void ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point) override;  // 14, compared: 0xb69560
};
