// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd922c0 GFxEditTextCharacter::FindOwnedObject
// Adapted bodies: none
#include "GFxEditTextCharacter_d922c0.h"

// Returns this object's owned object, or the nearest one up the parent chain while the
// parents are of the owner type.
void* GFxEditTextCharacter::FindOwnedObject()
{
    GFxEditTextCharacter* object = this;
    while (!object->ownedObject) {
        object = object->parent;
        if (!object || object->objectInterface.GetObjectType() != kOwnerType) {
            return nullptr;
        }
    }
    return object->ownedObject;
}
