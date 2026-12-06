// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB layouts and community declarations
// 0x303bf0 NiAVObject::HasExternalEmittanceRecursive
// Adapted bodies: none
#include "NiAVObject_303bf0.h"

// True when this object, or any object below it, is geometry whose shader
// property has the external emittance flag set. Geometry ends the search on
// its own branch; nodes search their children until one answers true.
bool NiAVObject::HasExternalEmittanceRecursive(NiAVObject* object)
{
    bool found = false;
    if (object) {
        BSGeometry* geometry = object->AsGeometry();
        if (geometry) {
            BSShaderProperty* shader = geometry->shaderProperty;
            if (shader && shader->HasAnyFlag(BSShaderProperty::kExternalEmittance)) {
                found = true;
            }
        } else {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children.firstFree;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (HasExternalEmittanceRecursive(node->children[i])) {
                        found = true;
                        break;
                    }
                }
            }
        }
    }
    return found;
}
