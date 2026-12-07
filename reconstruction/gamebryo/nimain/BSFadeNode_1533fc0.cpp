// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1533fc0 BSFadeNode::FindParentFadeNode
// CI hash: 0x1533fc0 ?FindParentFadeNode@BSFadeNode@@SAXPEAVNiAVObject@@PEAX_N@Z
// Adapted bodies: none
#include "BSFadeNode_1533fc0.h"

// Climbs the parent links from the object until one answers as a fade node.
static BSFadeNode* ClimbToFadeNode(NiAVObject* object)
{
    while (object && !object->AsFadeNode()) {
        object = object->parent;
    }
    // BUG: original does not check for a null object after the climb: a start object with no
    // fade-node ancestor ends the climb on null and the second AsFadeNode call goes through
    // it. Kept as shipped (R36); presumably every caller passes an object inside a fade-node
    // subtree (a guess).
    return object->AsFadeNode();
}

// Hands the payload, the nearest fade node at or above the start object and
// the switch to the worker that processes the start object.
void BSFadeNode::FindParentFadeNode(NiAVObject* start, void* payload, bool enable)
{
    BSFadeNode* fadeNode = ClimbToFadeNode(start);
    FadeNodeRequest request;
    request.payload = payload;
    request.fadeNode = fadeNode;
    request.enable = enable;
    Function1534900(start, &request);
}
