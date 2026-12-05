// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x156aec0 NiCollisionObject::NiCollisionObject
// Cookbook: 0x156aec0 29
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "NiCollisionObject_156aec0.h"

NiCollisionObject::NiCollisionObject(NiAVObject* owner) :
    sceneObject(owner)
{
    if (owner) {
        owner->SetCollisionObject(this);
    }
}
