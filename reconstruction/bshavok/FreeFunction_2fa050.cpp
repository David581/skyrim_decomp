// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names, sibling-build symbol names, run-time type information and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fa050 ReadVelocity2fa050
// CI hash: 0x2fa050 ?ReadVelocity2fa050@@YAXPEBVbhkRigidBody@@AEAUNiPoint3@@@Z
// Adapted bodies: none; SetGamePoint105e020 is credited in bshavok/FreeFunction_105e020.h
#include "FreeFunction_2fa050.h"

// Reads the velocity of the Havok body behind the wrapper and scales it to game units; without that body it is zero.
void ReadVelocity2fa050(const bhkRigidBody* a_body, NiPoint3& a_velocity)
{
    const hkpRigidBody* const body = a_body->GetHavokBody();
    const hkVector4&          velocity = body ? body->motion.linearVelocity : g_vector19ba670;
    SetGamePoint105e020(a_velocity, velocity);
}
