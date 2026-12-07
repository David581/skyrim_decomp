// Near miss: 79.73% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d08b0 BSFadeNode::FindFlaggedLayerBody
// Adapted bodies: none known. NiObject::IsDerivedFrom in the header follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiRTTI.h:11 (MIT); that body was not opened.
#include "include/4d08b0/BSFadeNode_4d08b0.h"

// Walks the tree for the first rigid body whose collision layer has the searched material
// flag, hands it to the search and reports whether one was found.
bool BSFadeNode::FindFlaggedLayerBody(NiAVObject* object, BodySearch* search)
{
    NiObject* collision = object->collisionObject;
    if (collision) {
        bhkCollisionObject* typed = collision->IsDerivedFrom(&g_collisionObjectRtti3337690)
            ? static_cast<bhkCollisionObject*>(collision)
            : nullptr;
        if (typed) {
            bhkRigidBody* body = typed->GetRigidBody();
            if (body) {
                PhysicsBody* physics = body->physicsBody;
                std::uint32_t layer = 0;
                const CollisionShape* shape = physics;
                if (physics && shape) {
                    layer = shape->filterInfo & 0x7F;
                }
                BGSMaterialType* material = BGSMaterialType::GetMaterialType(layer);
                if (material && TestBit(material->materialFlags, kSearchedMaterialBit)) {
                    search->foundCount = 0;
                    search->bodyHolder.Hold(body);
                    search->Finish();
                    return true;
                }
            }
        }
    }

    NiNode* node = object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childrenSize; ++i) {
            NiAVObject* child = node->ChildAt(i);
            if (child && FindFlaggedLayerBody(child, search)) {
                return true;
            }
        }
    }
    return false;
}
