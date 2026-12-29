// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; names from bshavok/bhkRigidBody.h, bshavok/hkVector4.h, unmapped/support/hkpCharacterRigidBody_b997c0.h and unmapped/support/RagdollFurnitureListener_403a50.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the comparison follows unmapped/support/hkpCharacterRigidBody_b997c0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterRigidBody: EXE_RTTI STANDIN; declared again because none of the merged partial views has both this function and the body it reads
// SetLinearVelocity: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionb99700: GUESS(low); the merged unmapped/support/Objb99700.h names its owner Objb99700 for want of a caller; this caller passes its own object, so it is declared here, and with a vector
// a_velocity, a_time, a_value, unk00, body, kFirstThree, change, magnitude: GUESS(low)
// hkpRigidBody, WakeAndSetLinearVelocity, motion, linearVelocity, hkVector4, quad, g_tolerance17f4250, g_ragdollAbsMask: from the headers named in the first line, labelled there
// Bases left out: hkpCharacterRigidBody (hkReferencedObject, hkpEntityListener, hkpWorldPostSimulationListener)
// Adapted bodies: the comparison with the tolerance in SetLinearVelocity from unmapped/support/hkpCharacterRigidBody_b997c0.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bhkRigidBody.h"
#include "hkVector4.h"
#include "unmapped/support/hkpCharacterRigidBody_b997c0.h"

class hkpCharacterRigidBody
{
public:
    // Gives the body a new velocity; a_time is the time the change is spread over when the acceleration is worked out.
    void SetLinearVelocity(const hkVector4& a_velocity, float a_time);  // compared: 0xb99710
    // Stores a vector; from the caller, presumably the acceleration.
    void Functionb99700(const hkVector4& a_value);                      // callee at 0xb99700

    std::uint64_t unk00[4];  // 00, only keeps the offsets
    hkpRigidBody* body;      // 20
};
static_assert(offsetof(hkpCharacterRigidBody, body) == 0x20, "hkpCharacterRigidBody::body offset");
