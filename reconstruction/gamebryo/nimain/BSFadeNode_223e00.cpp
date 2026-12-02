// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x223e00 BSFadeNode::CountRigidBodies
// CI hash: 0x223e00 ?CountRigidBodies@BSFadeNode@@QEAAIXZ
// Adapted bodies: none
#include "BSFadeNode_223e00.h"

// Counts the rigid bodies under this node by walking its collision object tree
// with a counting callback, and returns the count the walk accumulated.
std::uint32_t BSFadeNode::CountRigidBodies()
{
    CountData data;
    data.skipFlagUpdate = 0x13;
    data.count = 0;
    data.recurse = true;
    NiAVObject::VisitCollisionObjectTree(this, &data, &BSFadeNode::CountRigidBodyVisit);
    return data.count;
}
