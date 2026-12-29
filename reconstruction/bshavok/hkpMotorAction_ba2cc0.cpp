// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through bshavok/VectorLength.h and bshavok/hkpEasePenetrationAction_c42200.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba2cc0 hkpMotorAction::hkpMotorAction
// CI hash: 0xba2cc0 ??0hkpMotorAction@@QEAA@PEAVhkpRigidBody@@AEBUhkVector4@@MM@Z
// Adapted bodies: none
#include "hkpMotorAction_ba2cc0.h"

// The axis may have any length: it is scaled to length one here, all four lanes together, and an axis of length zero stays zero.
hkpMotorAction::hkpMotorAction(hkpRigidBody* a_body, const hkVector4& a_axis, float a_spinRate, float a_gain) :
    hkpUnaryAction(a_body, 0),
    axis(a_axis),
    spinRate(a_spinRate),
    gain(a_gain),
    active(true)
{
    VectorLength::Normalize4(axis);
}
