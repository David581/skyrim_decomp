// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; through bshavok/VectorLength.h and bshavok/hkpEasePenetrationAction_c42200.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMotorAction: EXE_RTTI STANDIN; declared again because the base in the merged bshavok/hkpMotorAction_ba2ee0.h has no constructor
// hkpRigidBody: EXE_RTTI STANDIN; an empty view, only its base matters here
// axis, spinRate, gain, active: OBSERVED; names, types and offsets from the reflection data of the image
// a_body, a_axis, a_spinRate, a_gain: GUESS(low); named after the members they fill
// hkpEntity, hkpUnaryAction, hkBool, hkVector4, VectorLength, Normalize4: from the two included headers and what they include, labelled there
// Bases left out: hkpRigidBody (hkpWorldObject)
#pragma once

#include <cstddef>

#include "VectorLength.h"
#include "hkpEasePenetrationAction_c42200.h"

class hkpRigidBody : public hkpEntity
{
};

class hkpMotorAction : public hkpUnaryAction
{
public:
    // Starts turned on, with an axis of length one.
    hkpMotorAction(hkpRigidBody* a_body, const hkVector4& a_axis, float a_spinRate, float a_gain);  // compared: 0xba2cc0
    ~hkpMotorAction() override;

    hkVector4 axis;      // 40
    float     spinRate;  // 50
    float     gain;      // 54
    hkBool    active;    // 58
};
static_assert(offsetof(hkpMotorAction, axis) == 0x40, "hkpMotorAction::axis offset");
static_assert(offsetof(hkpMotorAction, active) == 0x58, "hkpMotorAction::active offset");
static_assert(sizeof(hkpMotorAction) == 0x60, "hkpMotorAction size");
