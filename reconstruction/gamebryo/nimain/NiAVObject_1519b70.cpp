// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1519b70 NiAVObject::ApplyRefraction1519b70
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the power clamp is a single maximum and minimum instruction pair, which this compiler emits only with fast floating point (cookbook rule 48).
// Cookbook: 0x1519b70 48, 38
#include "NiAVObject_1519b70.h"

void NiAVObject::ApplyRefraction1519b70(NiAVObject* object, bool enable, float power, bool passOn)
{
    if (!object) {
        return;
    }
    if (object->AsTriShape()) {
        BSShaderProperty* property = static_cast<BSShaderProperty*>(object->AsTriShape()->properties[1].get());
        if (property) {
            property->SetFlag(BSShaderProperty::kFlag02, enable);
            if (property->GetRTTI() == &lightingPropertyRtti33d49d8 && !property->HasAnyFlag(BSShaderProperty::kRefractionLock)) {
                if (property->material->materialMode == 0) {
                    property->SetMaterial(property->material, true);
                }
                property->SetFlag(BSShaderProperty::kRefractionFlag, enable);
                float clamped = power;
                if (clamped < 0.0f) {
                    clamped = 0.0f;
                }
                if (clamped > 1.0f) {
                    clamped = 1.0f;
                }
                static_cast<BSLightingShaderMaterialBase*>(property->material)->refractionPower = clamped;
            }
        }
    } else {
        NiNode* node = object->AsNode();
        if (node) {
            const std::uint16_t count = node->children._freeIdx;
            for (std::uint16_t i = 0; i < count; ++i) {
                NiAVObject* child = node->children._data[i].get();
                if (child) {
                    ApplyRefraction1519b70(child, enable, power, passOn);
                }
            }
        }
    }
}
