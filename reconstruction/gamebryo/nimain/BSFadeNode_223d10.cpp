// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; pattern of the merged unit BSFadeNode_223e90.
// SPDX-License-Identifier: CC0-1.0
// 0x223d10 BSFadeNode::FindFilteredRigidBodyIndex
// CI hash: 0x223d10 ?FindFilteredRigidBodyIndex@BSFadeNode@@QEAAHPEAVbhkRigidBody@@_N11@Z
// Adapted bodies: none
#include "BSFadeNode_223d10.h"

// Walks the node's collision object tree and returns the index the given
// rigid body has among the objects the three skip switches leave in, or -1
// when the walk never meets it.
std::int32_t BSFadeNode::FindFilteredRigidBodyIndex(bhkRigidBody* body, bool skipFirst, bool skipSecond, bool skipThird)
{
    RigidBodyIndexSearchData data;
    data.flags = 0x13;
    data.currentIndex = 0;
    data.recurse = true;
    data.wanted = body;
    data.foundIndex = 0xFFFFFFFF;
    data.skipMask = 0;
    if (skipFirst)
    {
        data.skipMask |= 1;
    }
    if (skipSecond)
    {
        data.skipMask |= 2;
    }
    if (skipThird)
    {
        data.skipMask |= 4;
    }

    NiAVObject::VisitCollisionObjectTree(this, &data, &MatchRigidBodyForIndex);
    // The walk keeps the index unsigned with all bits set for "not met"; the
    // caller gets it as a signed index with -1 for that case.
    return data.foundIndex != 0xFFFFFFFF ? static_cast<std::int32_t>(data.foundIndex) : -1;
}
