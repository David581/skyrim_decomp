// Near miss: 64.06% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e81f0 NiAVObject::SetShaderFlagInTree
// Adapted bodies: none
#include "include/14e81f0/NiAVObject_14e81f0.h"

// Sets or clears one shader flag on every geometry below an object; reports whether any changed.
bool NiAVObject::SetShaderFlagInTree(NiAVObject* object, std::uint32_t bit, bool enable, bool requireType)
{
    bool changed = false;
    if (object) {
        if (object->AsGeometry()) {
            BSShaderProperty* property = static_cast<BSGeometry*>(object)->shaderProp;
            if (property && (!requireType || property->GetRTTI() == &g_shaderTypeRtti33d49d8)) {
                changed = property->ChangeFlagBit(bit, enable);
            }
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint16_t count = node->childrenSize;
                for (std::uint16_t i = 0; i < count; ++i) {
                    NiAVObject* child = node->childList[i];
                    if (child) {
                        changed |= SetShaderFlagInTree(child, bit, enable, requireType);
                    }
                }
            }
        }
    }
    return changed;
}
