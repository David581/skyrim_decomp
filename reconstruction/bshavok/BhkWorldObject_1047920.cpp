// Source exposure: mixed (community declarations; pinned image listing and RTTI).
// Code origin: original, from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1047920 BhkWorldObject::RegisterStreamables
// Adapted bodies: none
#include "BhkWorldObject_1047920.h"

// Registers the referenced Havok world object's shape user data when present, then the serializable base.
bool BhkWorldObject::RegisterStreamables(NiStream& a_stream)
{
    hkpWorldObject* worldObject = referencedObject;
    hkpCollidable* collidablePtr = worldObject ? &worldObject->collidable : nullptr;
    if (collidablePtr && collidablePtr->shape && collidablePtr->shape->userData) {
        collidablePtr->shape->userData->RegisterStreamables(a_stream);
    }
    return bhkSerializable::RegisterStreamables(a_stream);
}
