// Source exposure: mixed (pinned image listing and RTTI, CrashLogger PDB names, CommonLibSSE-NG declarations, project headers including bshavok/bhkWorld_104ac30.h and its sibling-build symbol labels, and name and similarity reports for momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5 and momusdigital/f4_decomp@ac7151ed. Sibling sources were not opened while drafting.)
// Code origin: original reconstruction from the pinned image listing. Names are labelled in the header. The collision filter and intrusive pointer implementations come from the included project headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4cf2c0 NiAVObject::AddNavmeshObstaclesRecursive
// CI hash: 0x4cf2c0 ?AddNavmeshObstaclesRecursive@NiAVObject@@QEAA_NAEBV?$NiPointer@VBSNavmeshReferenceObstacleArray@@@@_N@Z
// Adapted bodies: none. NiAVObject_4cf2c0.h lists the helper resemblances reported by tools/check_origin.py.
#include "NiAVObject_4cf2c0.h"

// Adds a navmesh obstacle for every rigid body on an obstacle layer, in this object and below it.
bool NiAVObject::AddNavmeshObstaclesRecursive(const NiPointer<BSNavmeshReferenceObstacleArray>& a_obstacles, bool a_flag)
{
    if (NiObject* const object = collisionObject.get()) {
        if (bhkCollisionObject* collision = AsBhkCollisionObject(object)) {
            if (bhkRigidBody* body = collision->GetRigidBody()) {
                const BGSCollisionLayer* layer = BGSCollisionLayer::GetCollisionLayerFromIndex(body->GetCollisionFilter().GetLayer());
                if (layer && layer->IsNavmeshObstacle()) {
                    NiPointer<BSNavmeshObstacleData> obstacle(new BSNavmeshObstacleData());
                    obstacle->owner = a_obstacles.get();
                    obstacle->rigidBody = body;
                    obstacle->unk99 = a_flag;
                    obstacle->Function4cf4a0();
                    a_obstacles->ObstacleA.Add(obstacle);
                }
            }
        }
    }
    if (NiNode* node = AsNode()) {
        for (std::uint32_t i = 0; i < node->children.firstFree; ++i) {
            if (NiAVObject* child = node->children.GetAt(i)) {
                child->AddNavmeshObstaclesRecursive(a_obstacles, a_flag);
            }
        }
    }
    return true;
}
