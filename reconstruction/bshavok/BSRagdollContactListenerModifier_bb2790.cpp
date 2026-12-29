// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; adapted from the Fallout 4 decompilation).
// Code origin: the constructor body and the reference and event helpers are adapted from the Fallout 4 decompilation; layout and offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xbb2790 BSRagdollContactListenerModifier::BSRagdollContactListenerModifier
// CI hash: 0xbb2790 ??0BSRagdollContactListenerModifier@@QEAA@AEBV0@@Z
// Adapted bodies: BSRagdollContactListenerModifier::BSRagdollContactListenerModifier from src/f4staging/f4blk_141f70000_2_f4.cpp, momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "BSRagdollContactListenerModifier_bb2790.h"

// Copies the modifier; a bone list with variable bindings is copied, any other one is shared.
BSRagdollContactListenerModifier::BSRagdollContactListenerModifier(const BSRagdollContactListenerModifier& a_rhs) :
    hkbModifier(a_rhs),
    contactEvent(a_rhs.contactEvent),
    throwEvent(a_rhs.throwEvent)
{
    userData |= kUserDataFlag;
    if (a_rhs.bones.ptr) {
        if (a_rhs.bones.ptr->variableBindingSet && a_rhs.bones.ptr->variableBindingSet->bindingCount > 0) {
            bones.setAndDontIncrementRefCount(new hkbBoneIndexArray(*a_rhs.bones.ptr));
        } else {
            bones = a_rhs.bones;
        }
    }
}
