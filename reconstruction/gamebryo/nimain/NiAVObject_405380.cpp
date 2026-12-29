// Source exposure: mixed (pinned listing, community headers, CrashLogger PDB names; the Fallout 4 sibling, read for its collision walk; origin reports only for powerof3/CommonLibSSE, momusdigital/fnv_decomp and momusdigital/f3_decomp).
// Code origin: original reconstruction from the pinned listing except for inline adaptations in NiAVObject_405380.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x405380 NiAVObject::GetRandomPointInCollision405380
// Adapted bodies: none in this file; those of the inline helpers are named in the header
#include "NiAVObject_405380.h"

// Picks a random point close to the middle of the object's collision body, in the space of the object. Without a
// collision body the result is the zero point.
NiPoint3 NiAVObject::GetRandomPointInCollision405380(NiAVObject* a_object)
{
    NiPoint3                    result = g_zeroPoint331c458;
    const FirstCollisionVisitor first = VisitScenegraphObjects(a_object, FirstCollisionVisitor());
    if (!first.GetCollision()) {
        return result;
    }
    bhkRigidBody* const body = first.GetCollision()->GetRigidBody();
    if (!body) {
        return result;
    }

    hkAabb bounds;
    body->GetLocalAabb1058c70(bounds);
    const NiPoint3 min = ToNiPoint3(bounds.min, kHavokToSkyrim);
    const NiPoint3 max = ToNiPoint3(bounds.max, kHavokToSkyrim);
    // The middle tenth of the box along each axis.
    const NiPoint3 high = min * 0.45f + max * 0.55f;
    const NiPoint3 low = max * 0.45f + min * 0.55f;
    result.Set(Function1d6e40(low.x, high.x), Function1d6e40(low.y, high.y), Function1d6e40(low.z, high.z));  // a random number of each range

    // The body has a placement of its own, or belongs to another object of the subtree.
    if (IsKindOf(body, &NiRTTI_bhkRigidBodyT) || first.GetCollision()->sceneObject != a_object) {
        hkTransform bodyTransform;
        body->bhkRigidBody::GetTransform(bodyTransform);  // the base class form, for a bhkRigidBodyT too; why it bypasses the override is not known
        const NiTransform bodyToWorld = ToNiTransform(bodyTransform);
        NiTransform       worldToObject;
        a_object->world.Invert(worldToObject);
        result = (worldToObject * bodyToWorld) * result;
    }
    return result;
}
