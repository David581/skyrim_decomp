// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6771e0 Actor_6771e0::Func130
// Adapted bodies: none
#include "Actor_6771e0.h"

// Removes biped face/head overlay nodes from the actor's 3D scene graph for the given slot index.
void Actor_6771e0::Func130(std::int32_t a_slot)
{
    NiAVObject_6771e0* root = Get3D();
    if (!root) {
        return;
    }

    void* state = VFunc3F0(false);
    AIProcess_6771e0* process = currentProcess;
    Function2f63c0(a_slot, state);
    if (!process || a_slot < 0x20) {
        return;
    }

    std::int32_t index = a_slot - 0x20 + (a_slot >= 0x26 ? 1 : 0);
    const BSFixedString_6771e0* primaryName = GetPrimaryNodeName_6771e0(index, false);
    NiAVObject_6771e0* primaryNode = root->GetObjectByName(primaryName, true);
    if (primaryNode) {
        if (IsOnMainThread_6771e0()) {
            g_taskQueue_6771e0->QueueDetachNode(primaryNode);
        } else {
            g_sceneManager_6771e0->DetachNode(primaryNode, false, true);
            primaryNode->Functionee2030();
        }
        if (a_slot == 0x26 || a_slot == 0x28) {
            VFunc670(state);
        }
    }

    const BSFixedString_6771e0* secondaryName = GetSecondaryNodeName_6771e0(index);
    NiAVObject_6771e0* secondaryNode = root->GetObjectByName(secondaryName, true);
    if (secondaryNode) {
        if (IsOnMainThread_6771e0()) {
            g_taskQueue_6771e0->QueueDetachNode(secondaryNode);
        } else {
            g_sceneManager_6771e0->DetachNode(secondaryNode, false, true);
            secondaryNode->Functionee2030();
        }
    }
}
