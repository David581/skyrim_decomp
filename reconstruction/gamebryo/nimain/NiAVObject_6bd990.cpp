// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6bd990 NiAVObject::GetBoneCapsule6bd990
// Adapted bodies: none
#include "NiAVObject_6bd990.h"

bool NiAVObject::GetBoneCapsule6bd990(const BSFixedString& boneName, NiPoint3& pointA, NiPoint3& pointB, float& capsuleRadius)
{
    bool found = false;
    NiAVObject* bone = LookupBoneNodeByName(boneName, true);
    if (bone) {
        bhkCollisionObject* collision = bone->GetCollisionObject();
        if (collision) {
            bhkRigidBody* rigidBody = collision->GetRigidBody();
            if (rigidBody) {
                hkpCollidable* collidable = rigidBody->GetCollidable();
                if (collidable) {
                    const hkpShape* shape = collidable->GetShape();
                    if (shape) {
                        bhkShape* wrapper = shape->userData;
                        if (wrapper) {
                            hkpShape* havokShape = wrapper->referencedObject;
                            if (havokShape && havokShape->type == kCapsuleShapeType) {
                                const hkpCapsuleShape* capsule = static_cast<const hkpCapsuleShape*>(havokShape);
                                hkTransform transform;
                                rigidBody->GetTransform(transform);
                                hkVector4 worldA;
                                worldA.SetTransformedPositionaa71c0(transform, capsule->vertexA);
                                hkVector4 worldB;
                                worldB.SetTransformedPositionaa71c0(transform, capsule->vertexB);
                                pointA.x = worldA.GetX() * kHavokToSkyrim;
                                pointA.y = worldA.GetY() * kHavokToSkyrim;
                                pointA.z = worldA.GetZ() * kHavokToSkyrim;
                                pointB.x = worldB.GetX() * kHavokToSkyrim;
                                pointB.y = worldB.GetY() * kHavokToSkyrim;
                                pointB.z = worldB.GetZ() * kHavokToSkyrim;
                                capsuleRadius = capsule->radius * kHavokToSkyrim;
                                found = true;
                            }
                        }
                    }
                }
            }
        }
    }
    return found;
}
