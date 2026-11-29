// Near miss: 67.0% | register-schedule
// Exposure detail: (community headers; the pinned image listing).
// Source exposure: mixed
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Code origin: original; the listing and community declarations, BSTArray and NiPointer shapes after the sibling
// Adapted bodies: none
// 0x150e500 ShadowSceneNode::UpdateLightHavokCaster
#include <intrin.h>
#include "include/150e500/ShadowSceneNode_R5Queue.h"

// UpdateLightHavokCaster: CRASHLOGGER_PDB(59818@2026.10.24); the prototype there omits the light argument
// Every child node of the scene node and every always-render object of the portal graph is attached to the light.
void ShadowSceneNode::UpdateLightHavokCaster(BSLight* a_light)
{
    a_light->ClearGeometryList();
    NiNodeChildren& kids = static_cast<NiNodeView*>(static_cast<NiAVObject*>(this))->children;
    for (std::uint32_t i = 0; i < kids.emptyRunStart; ++i) {
        NiAVObject* child = kids.data[i];
        if (child) {
            NiNode* node = child->AsNode();
            if (node) {
                a_light->AttachObject(node, false, false);
            }
        }
    }
    if (portalGraph) {
        for (std::uint32_t i = 0; i < portalGraph->GetAlwaysRenderCount(); ++i) {
            NiAVObject* object = portalGraph->GetAlwaysRenderAt(i);
            if (object) {
                a_light->AttachObject(object, false, false);
            }
        }
    }
}
