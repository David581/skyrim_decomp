// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43d670 BSFaceGenUtils::RemoveHeadPartOnActor
// Adapted bodies: none
#include "BSFaceGenUtils_43d670.h"

// Removes a head part from an actor when both the actor base and skinned face node exist.
void BSFaceGenUtils::RemoveHeadPartOnActor(Character* a_actor, BGSHeadPart* a_headPart)
{
    TESNPC* actorBase = a_actor->GetActorBase();
    BSFaceGenNiNode* faceNode = a_actor->GetFaceNodeSkinned();
    if (actorBase && faceNode) {
        HeadPartRemovalContext context;
        context.actorBase = actorBase;
        context.faceNode = faceNode;
        context.headPart = a_headPart;
        RemoveHeadPartFromFaceNode(faceNode, context);
    }
}
