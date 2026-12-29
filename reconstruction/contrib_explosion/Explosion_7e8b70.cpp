// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e8b70 Explosion::Release3DRelatedData
// CI hash: 0x7e8b70 ?Release3DRelatedData@Explosion@@UEAAXXZ
// Adapted bodies: none
#include "Explosion_7e8b70.h"

// Lets go of everything the explosion's 3D object holds: the light, the sounds, the portal and collision
// registrations of its cell and the collision phantom.
void Explosion::Release3DRelatedData()
{
    TESObjectREFR::Release3DRelatedData();
    NiAVObject* root = Get3D2();
    if (root) {
        AutoMemContext context(0x60);
        NiNode* node = root->AsNode();
        if (node && BSFadeNode::HasAddonMarkerFlag(node)) {
            node->UpdateAddonNodeVisibility();
        }
        if (light) {
            g_shadowSceneNode20d68b0->RemoveLight(light);
            light = nullptr;
        }
        soundHandleD8.Stop();
        soundHandleE4.Stop();
        TESObjectCELL* cell = parentCell;
        if (cell) {
            BSPortalGraph* portalGraph = cell->GetPortalGraph();
            if (portalGraph) {
                portalGraph->StageAlwaysRenderChildRemove(root);
            }
            if (cell->GetbhkWorld()) {
                NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive(root, true, false);
            }
        }
        AutoMemContext phantomContext(0x34);
        if (phantom) {
            phantom->Slot2A();
        }
        phantom = nullptr;
    }
}
