// Near miss: 92.7% | other
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1051f10 NiAVObject::ClearTargetGeometryFlags1051f10
// Adapted bodies: none
#include "include/1051f10/NiAVObject_1051f10.h"

void NiAVObject::ClearTargetGeometryFlags1051f10(NiAVObject* object)
{
    if (!object) {
        return;
    }
    NiNode* node = object->AsNode();
    if (!node) {
        return;
    }
    for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
        Visit1055b50(node->children._data[i].get());
    }
    NiMultiTargetTransformController* controller = FindMultiTargetController(node);
    if (controller) {
        for (std::uint16_t i = 0; i < controller->GetInterpolatorCount(); ++i) {
            controller->targets[i]->flags &= ~kSaveExternalGeometryData;
        }
    }
}
