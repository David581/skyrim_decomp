// Near miss: 57.29% | register-schedule
// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4051e0 NiAVObject::HasMovingBody
// Adapted bodies: none
#include "include/4051e0/NiAVObject_4051e0.h"

bool NiAVObject::HasMovingBody(NiAVObject* object)
{
    if (!object) {
        return false;
    }

    bhkCollisionObject* collision = object->GetCollisionObject();
    if (collision) {
        bhkRigidBody* rigidBody = collision->GetRigidBody();
        if (rigidBody && !rigidBody->IsKind4() && !rigidBody->IsKind5()) {
            return true;
        }
    }

    NiNode* node = object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childCount; ++i) {
            bool found = HasMovingBody(node->childList[i]);
            if (found) {
                return found;
            }
        }
    }
    return false;
}
