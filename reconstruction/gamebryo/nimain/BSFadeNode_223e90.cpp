// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x223e90 BSFadeNode::GetRigidBodyAtIndex
// CI hash: 0x223e90 ?GetRigidBodyAtIndex@BSFadeNode@@QEAAPEAVbhkRigidBody@@I@Z
// Adapted bodies: none
#include "BSFadeNode_223e90.h"

// Walks the fade node's collision object tree and returns the rigid body at the given index, or nullptr if not found.
// PDB prototype is void(BSFadeNode*), but the listing takes a 32-bit index in edx and returns the found pointer in rax.
bhkRigidBody* BSFadeNode::GetRigidBodyAtIndex(std::uint32_t index)
{
    RigidBodyIndexVisitorData data;
    data.flags = 0x13;
    data.currentIndex = 0;
    data.recurse = true;
    data.result = nullptr;
    data.targetIndex = index;

    NiAVObject::VisitCollisionObjectTree(this, &data, &CollectRigidBodyAtIndex);
    return data.result;
}
