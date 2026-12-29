// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from bshavok/hkbExtractRagdollPoseModifier_b15de0.h and .cpp; the class, its size and its members come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb17090 hkbRigidBodyRagdollControlsModifier_b17090::Clone
// CI hash: 0xb17090 ?Clone@hkbRigidBodyRagdollControlsModifier_b17090@@QEAAPEAV1@XZ
// Adapted bodies: Clone, from hkbExtractRagdollPoseModifier_b15de0::Clone in bshavok/hkbExtractRagdollPoseModifier_b15de0.cpp
#include "hkbRigidBodyRagdollControlsModifier_b17090.h"

// guess: the state of a node that is shared instead of copied
constexpr std::uint8_t kCloneNotNeeded = 3;

// Shares a modifier when neither it nor the object it points at has variable bindings, and copies any other.
hkbRigidBodyRagdollControlsModifier_b17090* hkbRigidBodyRagdollControlsModifier_b17090::Clone()
{
    if (variableBindingSet == nullptr &&
        (bindable90 == nullptr || bindable90->variableBindingSet == nullptr)) {
        cloneState = kCloneNotNeeded;
        AddReference_aa26b0();
        return this;
    }
    return new hkbRigidBodyRagdollControlsModifier_b17090(*this);
}
