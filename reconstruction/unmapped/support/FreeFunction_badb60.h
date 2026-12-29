// Source exposure: mixed (pinned image, CommonLibSSE-NG declarations and sibling names through the mass properties headers).
// Code origin: reconstruction from the pinned image with initialization adapted from ComputeScaledProperties.
// SPDX-License-Identifier: CC0-1.0
// BodySettings_badb60: GUESS(low) STANDIN; the fields agree with HavokBodySettings in bshavok/bhkRigidBody.h, whose hkVector4 differs.
// SetMassFromShape_badb60, a_shape, a_mass, a_settings, properties, unk00, inertiaLocal, centerOfMass, mass: GUESS(low); the callee computes mass properties.
// ComputeScaledProperties, MassPropertiesc36420, hkMatrix3_b738f0, hkVector4: from bshavok/FreeFunction_bada50.h and its includes, labelled there.
#pragma once

#include "../../bshavok/FreeFunction_bada50.h"

struct BodySettings_badb60
{
    unsigned char unk00[0x60];       // 00
    hkMatrix3_b738f0 inertiaLocal;   // 60
    hkVector4 centerOfMass;          // 90
    float mass;                      // A0
};
static_assert(offsetof(BodySettings_badb60, inertiaLocal) == 0x60, "inertia offset");
static_assert(offsetof(BodySettings_badb60, centerOfMass) == 0x90, "center of mass offset");
static_assert(offsetof(BodySettings_badb60, mass) == 0xA0, "mass offset");

void SetMassFromShape_badb60(const void* a_shape, float a_mass, BodySettings_badb60& a_settings);
