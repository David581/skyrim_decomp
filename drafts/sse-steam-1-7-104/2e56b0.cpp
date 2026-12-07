// Near miss: 56.3% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB layouts and community declarations
// 0x2e56b0 NiAVObject::HasControllersRecursive
// Adapted bodies: none
#include "include/2e56b0/NiAVObject_2e56b0.h"

// True when this object, or anything below it, carries time controllers. For
// geometry the shader property and then the alpha property are checked too.
bool NiAVObject::HasControllersRecursive(NiAVObject* object)
{
    if (object) {
        bool result = object->controllers != nullptr;
        BSGeometry* geometry = object->AsGeometry();
        if (!result && geometry) {
            if (geometry->shaderProperty) {
                result = geometry->shaderProperty->controllers != nullptr;
            }
            if (result) {
                return result;
            }
            if (geometry->alphaProperty) {
                result = geometry->alphaProperty->controllers != nullptr;
            }
        }
        if (!result) {
            NiNode* node = object->AsNode();
            if (node) {
                const std::uint32_t count = node->children.firstFree;
                for (std::uint32_t i = 0; i < count; ++i) {
                    if (HasControllersRecursive(node->children[i])) {
                        return true;
                    }
                }
            }
        }
        return result;
    }
    return false;
}
