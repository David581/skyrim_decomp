// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x108d430 bhkBlendCollisionObject::SetMotionType
// Adapted bodies: none
#include "bhkBlendCollisionObject_108d430.h"

// Gives the body another kind of motion and sets the two blend weights: zero for a moving one,
// otherwise one, and also one when the body does not take the moving one.
// The body is the one of this object unless the caller hands over a rigid body.
void bhkBlendCollisionObject::SetMotionType(BodyMotionType a_motion, bhkWorldObject* a_body, bool a_activate)
{
    bhkRigidBody* body = CastToRigidBody(a_body);
    float         weightIn = IsMovingMotion105a590(a_motion) ? 0.0f : 1.0f;
    float         weightOut = weightIn;
    if (!body) {
        body = GetRigidBody();
    }
    if (body) {
        if (a_activate) {
            body->setActivated(true);
        }
        if (!body->SetMotion_10586b0(a_motion) && IsMovingMotion105a590(a_motion)) {
            weightIn = 1.0f;
            weightOut = 1.0f;
        }
    }
    blendOut = weightOut;
    blendIn = weightIn;
    // BUG: original does not test for a missing body here
    if (motionType != a_motion && !NeedsPlacement() && !NeedsPlacement(*body)) {
        UpdateWorldTransform();
    }
}
