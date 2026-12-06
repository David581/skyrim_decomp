// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x404d20 NiAVObject::SetVelocityTree404d20
// Adapted bodies: none known. The header's vector addition follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:11 (MIT); that body was not opened.
#include "NiAVObject_404d20.h"

void NiAVObject::SetVelocityTree404d20(NiAVObject* object, const NiPoint3& velocity, bool replace)
{
    if (!object) {
        return;
    }
    bhkCollisionObject* collision = object->GetCollisionObject();
    if (collision) {
        bhkRigidBody* rigidBody = collision->GetRigidBody();
        if (rigidBody && IsMovingMotion105a590(rigidBody->GetMotionType())) {
            hkVector4 linear(velocity);
            if (!replace) {
                linear = linear + rigidBody->GetLinearVelocity();
            }
            rigidBody->SetLinearVelocity(linear);
        }
    }
    NiNode* node = object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            SetVelocityTree404d20(node->children._data[i].get(), velocity, replace);
        }
    }
}
