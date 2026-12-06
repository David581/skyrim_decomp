// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4050e0 NiAVObject::CountShapeParts
// Adapted bodies: none
#include "NiAVObject_4050e0.h"

// Walk a subtree and add up the collision spheres of convex vertex shapes and
// the child shapes of shape collections found on the rigid bodies.
void NiAVObject::CountShapeParts(NiAVObject* object, std::int32_t* sphereTotal, std::int32_t* childShapeTotal)
{
    if (!object) {
        return;
    }

    bhkCollisionObject* collision = object->GetCollisionObject();
    if (collision) {
        bhkRigidBody* rigidBody = collision->GetRigidBody();
        if (rigidBody) {
            const hkpCdBody* collidable = rigidBody->CollidableOf();
            if (collidable && collidable->shape) {
                bhkShape* wrapper = collidable->shape->userData;
                if (wrapper && wrapper->referencedObject) {
                    hkpShape* shape = wrapper->referencedObject;
                    if (shape->type == kCollectionKind18) {
                        *childShapeTotal += static_cast<hkpShapeCollection*>(shape)->GetNumChildShapes();
                    } else if (shape->type == hkpShapeType::kConvexVertices) {
                        *sphereTotal += static_cast<hkpSphereRepShape*>(shape)->GetNumCollisionSpheresImpl();
                    } else if (shape->type == hkpShapeType::kMOPP) {
                        const hkpShapeCollection* collection = static_cast<const hkpShapeCollection*>(static_cast<hkpMoppBvTreeShape*>(shape)->child.childShape);
                        if (collection) {
                            *childShapeTotal += collection->GetNumChildShapes();
                        }
                    }
                }
            }
        }
    }

    if (object->AsNode()) {
        NiNode* node = static_cast<NiNode*>(object);
        for (std::uint32_t i = 0; i < node->childCount; ++i) {
            CountShapeParts(node->children[i], sphereTotal, childShapeTotal);
        }
    }
}
