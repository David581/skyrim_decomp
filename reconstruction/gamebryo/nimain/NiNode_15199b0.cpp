// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15199b0 BSLightingShaderProperty::FindPerPixelLighting
// CI hash: 0x15199b0 ?FindPerPixelLighting@BSLightingShaderProperty@@SAPEAV1@PEAVNiNode@@@Z
// Adapted bodies: BSLightingShaderProperty::FindPerPixelLighting, from src/f4staging/f4blk_1427c0000_d_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiNode_15199b0.h"

// Looks through the children from the last to the first for a lighting property, on the child itself or on
// the first child of a node. When there is none, the whole tree below the node is searched.
BSLightingShaderProperty* BSLightingShaderProperty::FindPerPixelLighting(NiNode* a_node)
{
    const std::uint16_t childCount = a_node->children._freeIdx;
    if (childCount == 0) {
        return nullptr;
    }

    std::uint32_t index = childCount - 1;
    for (;;) {
        NiAVObject* child = a_node->children._data[index]._ptr;
        if (child) {
            NiNode* childNode = child->AsNode();
            BSGeometry* geometry = child->AsGeometry();
            if (childNode && !geometry && childNode->children._freeIdx > 0) {
                NiAVObject* firstChild = childNode->children._data[0]._ptr;
                if (firstChild) {
                    geometry = firstChild->AsGeometry();
                }
            }
            if (geometry) {
                NiProperty* property = geometry->spProperties[1]._ptr;
                if (property && property->GetRTTI() == &g_bsLightingShaderPropertyRTTI) {
                    return static_cast<BSLightingShaderProperty*>(property);
                }
            }
        }
        if (index == 0) {
            break;
        }
        --index;
    }
    return FindPerPixelLighting_Recurse(a_node);
}
