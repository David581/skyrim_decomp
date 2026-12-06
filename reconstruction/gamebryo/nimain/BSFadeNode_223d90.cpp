// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; pattern of the merged unit BSFadeNode_223e90.
// 0x223d90 BSFadeNode::GetFilteredRigidBodyAtIndex
// CI hash: 0x223d90 ?GetFilteredRigidBodyAtIndex@BSFadeNode@@QEAAPEAVbhkRigidBody@@I_N00@Z
// Adapted bodies: none
#include "BSFadeNode_223d90.h"

// Walks the node's collision object tree and returns the rigid body at the
// given index among the objects the three skip switches leave in, or nullptr.
// The PDB records void(BSFadeNode*); the listing takes an index and three
// switches and returns the found pointer.
bhkRigidBody* BSFadeNode::GetFilteredRigidBodyAtIndex(std::uint32_t wantedIndex, bool skipFirst, bool skipSecond, bool skipThird)
{
    FilteredRigidBodyVisitorData data;
    data.flags = 0x13;
    data.currentIndex = 0;
    data.recurse = true;
    data.result = nullptr;
    data.targetIndex = wantedIndex;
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

    NiAVObject::VisitCollisionObjectTree(this, &data, &PickFilteredRigidBodyAtIndex);
    return data.result;
}
