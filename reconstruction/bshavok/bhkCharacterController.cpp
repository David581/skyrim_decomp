// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x109aad0 bhkCharRigidBodyController::GetWorldImpl
// 0x1064690 bhkCharacterController::QRadius
// 0x10645e0 bhkCharacterController::Jump
// Adapted bodies: none
// kHavokScale, world, shape: GUESS(low)
#include "bhkCharacterController.h"

namespace
{
    constexpr float kHavokScale = 0.0142875f;
}

// Returns the user data of charRigidBody's GetWorld2 world as a bhkWorld, or null when there is no world.
bhkWorld* bhkCharRigidBodyController::GetWorldImpl() const
{
    ahkpWorld* world = charRigidBody.GetWorld2();
    return world ? static_cast<bhkWorld*>(world->getUserData()) : nullptr;
}

// Returns the first shape's GetRadius when its type is kCapsule, otherwise radius.
float bhkCharacterController::QRadius() const
{
    float result = radius;
    bhkShape* shape = GetShape();
    if (shape && shape->GetType() == hkpShapeType::kCapsule) {
        result = static_cast<bhkConvexShape*>(shape)->GetRadius();
    }
    return result;
}

// Sets wantState to kJumping and jumpHeight to a_height times kHavokScale.
void bhkCharacterController::Jump(float a_height)
{
    wantState = kJumping;
    jumpHeight = a_height * kHavokScale;
}
