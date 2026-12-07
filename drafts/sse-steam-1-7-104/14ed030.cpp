// Near miss: 57.14% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ed030 NiAVObject::SetEmitColorInTree
// Adapted bodies: none
#include "include/14ed030/NiAVObject_14ed030.h"

// Points the emit colour of every externally lit shader below an object at a shared colour.
std::uint32_t NiAVObject::SetEmitColorInTree(NiAVObject* object, NiColor* const& color)
{
    std::uint32_t result = 0;
    if (object) {
        BSGeometry* geometry = object->AsGeometry();
        if (geometry) {
            BSShaderProperty* property = geometry->shaderProp;
            if (property && property->HasFlag(BSShaderProperty::kExternalEmitMask)) {
                if (property->GetRTTI() == &g_shaderTypeRtti33d49d8) {
                    BSLightingShaderProperty* lighting = static_cast<BSLightingShaderProperty*>(property);
                    NiColor* const shared = color;
                    if (lighting->HasFlag(BSShaderProperty::kOwnsEmitColorMask)) {
                        delete lighting->emissiveColor;
                    }
                    lighting->emissiveColor = shared;
                    lighting->SetFlags(BSShaderProperty::kOwnsEmitColor, false);
                } else if (property->GetRTTI() == &g_effectShaderRtti33d4dc0) {
                    BSEffectShaderProperty* effect = static_cast<BSEffectShaderProperty*>(property);
                    NiColor* const shared = color;
                    effect->unk88 = shared;
                    effect->SetFlags(BSShaderProperty::kNoEffectEmitColor, shared == nullptr);
                }
            }
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->childrenSize;
                for (std::uint32_t i = 0; i < count && result != 1; ++i) {
                    result = SetEmitColorInTree(node->ChildAt(i), color);
                }
            }
        }
    }
    return result;
}
