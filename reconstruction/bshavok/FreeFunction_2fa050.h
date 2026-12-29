// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names, sibling-build symbol names, run-time type information and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBody, GetHavokBody, hkpRigidBody, motion, linearVelocity: from bshavok/bhkRigidBody.h, labelled there; NiPoint3, SetGamePoint105e020: from bshavok/FreeFunction_105e020.h, labelled there or in the header it includes
// ReadVelocity2fa050, a_body, a_velocity, body, velocity, g_vector19ba670: GUESS(low)
#pragma once

#include "bshavok/bhkRigidBody.h"
#include "bshavok/FreeFunction_105e020.h"

extern const hkVector4 g_vector19ba670;  // data at 0x19ba670, four zeros

// The body's linear velocity in game units, or zero without a Havok body. The merged unmapped/support/TESObjectREFR_2f1100.h
// calls this function ReadVelocity, on a partial view of the body that has no members to read.
void ReadVelocity2fa050(const bhkRigidBody* a_body, NiPoint3& a_velocity);  // compared: 0x2fa050
