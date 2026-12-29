// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from bshavok/hkbExtractRagdollPoseModifier_b15de0.h and .cpp; the class, its size and its members come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xb16da0 hkbPoweredRagdollControlsModifier_b16da0::Clone
// CI hash: 0xb16da0 ?Clone@hkbPoweredRagdollControlsModifier_b16da0@@QEAAPEAV1@XZ
// Adapted bodies: Clone, from hkbExtractRagdollPoseModifier_b15de0::Clone in bshavok/hkbExtractRagdollPoseModifier_b15de0.cpp
#include "hkbPoweredRagdollControlsModifier_b16da0.h"

// guess: the state of a node that is shared instead of copied
constexpr std::uint8_t kCloneNotNeeded = 3;

// Shares a modifier when neither it nor any object it points at has variable bindings, and copies any other.
hkbPoweredRagdollControlsModifier_b16da0* hkbPoweredRagdollControlsModifier_b16da0::Clone()
{
    if (variableBindingSet == nullptr &&
        (bindable80 == nullptr || bindable80->variableBindingSet == nullptr) &&
        (bindable70 == nullptr || bindable70->variableBindingSet == nullptr)) {
        cloneState = kCloneNotNeeded;
        AddReference_aa26b0();
        return this;
    }
    return new hkbPoweredRagdollControlsModifier_b16da0(*this);
}
