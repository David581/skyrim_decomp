// Source exposure: mixed (momusdigital/f4_decomp sibling source; the pinned image listing and its run-time type information; CrashLogger PDB names; community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x305550 TESObjectREFRSync::REFRSyncController::Add
// CI hash: 0x305550 ?Add@REFRSyncController@TESObjectREFRSync@@SAPEAV12@AEBV?$BSPointerHandle@VTESObjectREFR@@@@PEAVNiAVObject@@01AEBVNiTransform@@_N@Z
// Adapted bodies: none
// kObjectContext, controller, collisionObject, body, context: GUESS(low)
#include "TESObjectREFRSync_305550.h"

// The allocation context of the objects of the scene.
constexpr std::uint32_t kObjectContext = 0x3F;

// A source without a rigid body gets no controller when the body is what is to be followed.
TESObjectREFRSync::REFRSyncController* TESObjectREFRSync::REFRSyncController::Add(const ObjectRefHandle& a_target, NiAVObject* a_target3D, const ObjectRefHandle& a_source, NiAVObject* a_sourceObject, const NiTransform& a_offset, bool a_syncWithRigidBody)
{
    REFRSyncController* controller = nullptr;
    if (a_sourceObject) {
        if (a_syncWithRigidBody) {
            bhkNiCollisionObject* const collisionObject = a_sourceObject->GetCollisionObject();
            if (collisionObject) {
                bhkRigidBody* const body = collisionObject->body->AsBhkRigidBody();
                if (body) {
                    AutoMemContext context(kObjectContext);
                    Remove(a_target3D);
                    controller = new REFRSyncController(a_source, a_sourceObject, body, a_target, a_target3D, a_offset);
                }
            }
        } else {
            AutoMemContext context(kObjectContext);
            Remove(a_target3D);
            controller = new REFRSyncController(a_source, a_sourceObject, nullptr, a_target, a_target3D, a_offset);
        }
    }
    return controller;
}
