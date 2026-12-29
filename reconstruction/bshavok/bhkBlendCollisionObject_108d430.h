// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBlendCollisionObject: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the class listed for this address, with the bases of the included header
// SetMotionType, blendIn, blendOut, motionType, UpdateWorldTransform, NeedsPlacement, IsMovingMotion105a590: GUESS(low)
// a_motion, a_body, a_activate, weightIn, weightOut, body: GUESS(low)
// bhkCollisionObject, bhkCollisionObject::GetRigidBody, bhkRigidBody, NiRTTI_bhkRigidBody, IsKindOf, CastToRigidBody, BodyMotionType: from NiAVObject_1054aa0.h and bhkRigidBody.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_1054aa0.h"

// The merged definition takes the motion type of hkpMotion, whose header cannot be included next to this one.
bool IsMovingMotion105a590(const BodyMotionType& a_motion);  // callee at 0x105a590

// A collision object that blends between the animation and the physics body.
class bhkBlendCollisionObject : public bhkCollisionObject
{
public:
    void SetMotionType(BodyMotionType a_motion, bhkWorldObject* a_body, bool a_activate);  // compared: 0x108d430
    void UpdateWorldTransform();                                                           // callee at 0x108d570

    // Whether the object still has to be brought to its place.
    bool NeedsPlacement() const { return (flags >> 6) & 1; }

    // The same bit of a body.
    static bool NeedsPlacement(const bhkRigidBody& a_body) { return (a_body.unk20 >> 6) & 1; }

    float          blendIn;     // 28
    float          blendOut;    // 2C
    BodyMotionType motionType;  // 30
};
static_assert(offsetof(bhkBlendCollisionObject, blendIn) == 0x28, "bhkBlendCollisionObject::blendIn offset");
static_assert(offsetof(bhkBlendCollisionObject, motionType) == 0x30, "bhkBlendCollisionObject::motionType offset");
