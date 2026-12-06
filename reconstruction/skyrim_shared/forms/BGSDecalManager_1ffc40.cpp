// Recipe: reconstruction/recipes/o2-os.json
// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1ffc40 BGSDecalManager::Function1ffc40
// Adapted bodies: none
#include "BGSDecalManager_1ffc40.h"

void BGSDecalManager::Function1ffc40(BSGeometry* geometry)
{
    if (!geometry) {
        return;
    }

    bool skinned = false;
    NiNode* node;
    if (geometry->skinInstance) {
        skinned = true;
        node = geometry->shaderProperty ? geometry->shaderProperty->fadeNode : nullptr;
    } else {
        node = geometry->parent;
    }

    if (node) {
        BGSDecalNode* decalNode = Function1ff700(node, skinned);
        if (decalNode) {
            decalNode->Function2033b0(geometry);
        }
    }
}
