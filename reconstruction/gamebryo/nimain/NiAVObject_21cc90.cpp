// Source exposure: mixed (community declarations; CrashLogger PDB names; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x21cc90 NiAVObject::CollectShaderFlagBits
// Adapted bodies: none
#include "NiAVObject_21cc90.h"

std::uint32_t NiAVObject::CollectShaderFlagBits(NiAVObject* object)
{
    if (!object) {
        return 0;
    }

    std::uint32_t result = 0;
    if (FlaggedShaderOf(object)) {
        result |= kTreeHasFlaggedShader;
    }
    NiNode* node = object->AsNode();
    if (node) {
        for (std::uint32_t i = 0; i < node->childCount; ++i) {
            result |= CollectShaderFlagBits(node->childList[i]);
        }
    }
    return result;
}
