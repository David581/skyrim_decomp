// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names, sibling sources and the sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// motionType, body: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1074bc0 bhkRagdollController::SetDynamic_1074bc0
// Adapted bodies: none
#include "bhkRagdollController_1074bc0.h"

// Lets the objects below the root and the bodies of the ragdoll move by themselves, or by keyframes, and notes which. For
// a dynamic ragdoll it also keeps where the root stands, for the other kind it sets a mark.
void bhkRagdollController::SetDynamic_1074bc0(bool a_dynamic)
{
    isDynamic = a_dynamic;
    unk010 = a_dynamic ? 0 : 2;
    const HavokMotionType motionType = a_dynamic ? HavokMotionType::kDynamic : HavokMotionType::kKeyframed;
    // the scene has its own enum for the same numbers, of which the merged header names only one
    NiAVObject::SetMotionType(root, static_cast<MotionType>(motionType), true, true, true);
    for (std::int32_t i = 0; i < ragdoll->GetBoneCount(); ++i) {
        if (hkpRigidBody_1073500* const body = ragdoll->GetBodyOfBone(i)) {
            body->SetMotionType(motionType, 1, 0);
            body->quality = isDynamic ? HavokQuality::kMoving : HavokQuality::kKeyframedQuality;
        }
    }
    if (isDynamic) {
        rootPosition = root->world.translate;
    } else {
        unk375 = true;
    }
    Function1076180(isDynamic);
}
