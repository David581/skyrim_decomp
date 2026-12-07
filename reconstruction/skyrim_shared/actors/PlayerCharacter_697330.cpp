// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x697330 PlayerCharacter::Function697330
// Adapted bodies: none
#include "PlayerCharacter_697330.h"

bool PlayerCharacter::Function697330(NiAVObject* object, void* context)
{
    if (object) {
        if (!object->AsGeometry()) {
            NiNode* node = object->AsNode();
            if (node && !object->AsFadeNode()) {
                for (std::uint32_t i = 0; i < node->childCount; ++i) {
                    if (Function697330(node->childList[i], context)) {
                        return true;
                    }
                }
            }
        } else if (object->AsGeometry()) {
            NiSkinInstance* skin = static_cast<BSGeometry*>(object)->skinInstance;
            if (skin) {
                std::uint32_t boneCount = skin->skinData->boneCount;
                NiAVObject** bone = skin->bones;
                for (std::uint32_t i = 0; i < boneCount; ++i, ++bone) {
                    for (std::uint32_t k = 0; k < g_trackedObjectCount3242fa0; ++k) {
                        if (g_trackedObjects32427a0[k] == *bone) {
                            return true;
                        }
                    }
                }
            }
        }
    }
    return false;
}
