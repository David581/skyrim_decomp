// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x73a8f0 Character::SubtreeHasWorldObject73a8f0
// Adapted bodies: none
#include "Character_73a8f0.h"

bool Character::SubtreeHasWorldObject73a8f0(NiAVObject* object)
{
    bool found = false;
    if (!object) {
        return false;
    }

    NiCollisionObject* collision = object->collisionObject;
    bhkWorldObject* worldObject = collision ? collision->GetWorldObject() : nullptr;

    ++subtreeDepth32448b0;
    if (worldObject) {
        found = true;
    } else if (subtreeDepth32448b0 < 4) {
        NiNode* node = object->AsNode();
        if (node) {
            // only the first present child is searched
            NiAVObject* child = nullptr;
            for (std::uint32_t i = 0; i < node->childCount && !child; ++i) {
                child = node->children[i];
            }
            found = SubtreeHasWorldObject73a8f0(child);
        }
    }
    --subtreeDepth32448b0;
    return found;
}
