// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information, symbol names of the 2013 map and sibling resemblances through the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x405090 GetBodyPartFactor405090
// CI hash: 0x405090 ?GetBodyPartFactor405090@@YAMPEBVhkpRigidBody@@@Z
// Adapted bodies: none
#include "FreeFunction_405090.h"

// The factor of the body part that a Havok body stands for, or one when there is no body or no wrapper around it.
float GetBodyPartFactor405090(const hkpRigidBody* a_body)
{
    if (a_body && a_body->userData) {
        return g_bodyPartFactors209e330[(a_body->userData->GetCollisionFilter().filter >> kBodyPartShift) & kBodyPartMask];
    }
    return 1.0f;
}
