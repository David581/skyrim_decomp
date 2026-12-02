// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x106b7c0 NiNode::SetRigidBodyWorldFlag
// CI hash: 0x106b7c0 ?SetRigidBodyWorldFlag@NiNode@@QEAAX_N@Z
// Adapted bodies: none
#include "NiNode_106b7c0.h"

// Forwards a_flag to the rigid body of this node's collision object when both exist; takes a bool, unlike the PDB prototype, because the listing passes a flag byte on.
void NiNode::SetRigidBodyWorldFlag(bool a_flag)
{
    if (collisionObject) {
        BhkWorldObjectStandIn* worldObject = collisionObject->GetWorldObject();
        if (worldObject) {
            if (worldObject->rigidBody) {
                return SetHavokRigidBodyFlag(worldObject->rigidBody, a_flag);
            }
        }
    }
}
