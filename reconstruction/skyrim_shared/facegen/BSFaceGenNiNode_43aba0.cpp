// Source exposure: mixed (community headers; the pinned image listing; the executable's run-time type information; the public Fallout 4 sibling decompilation, for names; sibling sources through NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x43aba0 BSFaceGenNiNode::dtor_deleting
// CI hash: 0x43aba0 ??_GBSFaceGenNiNode@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSFaceGenNiNode_43aba0.h"

// Forgets the actor and takes the morphing data off every geometry below the head.
BSFaceGenNiNode::~BSFaceGenNiNode()
{
    actorHandle.handle = g_invalidHandle219e55c.handle;
    DoClearMorphingData clearMorphing;
    BSVisit::TraverseScenegraphGeometries(this, clearMorphing);
}
