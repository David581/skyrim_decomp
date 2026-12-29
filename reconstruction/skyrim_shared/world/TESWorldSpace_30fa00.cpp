// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 and New Vegas sibling decompilations; further siblings through the included headers; community headers; CrashLogger PDB names; names of the 2013 symbol map in included headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the names marked below were taken from it afterwards.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30fa00 TESWorldSpace::ClearPortalGraph
// Adapted bodies: none; the cited sibling body was read after the match, for the names
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_4_f4.cpp:329
#include "TESWorldSpace_30fa00.h"

// The references whose bounds only the node and the reference itself still hold give them up as well.
void TESWorldSpace::ClearPortalGraph()
{
    if (portalGraph && portalGraph->_refCount == 1) {
        ShadowSceneNode* const scene = g_shadowSceneNode;
        if (scene->portalGraph == portalGraph.get()) {
            scene->ResetScene(nullptr);
        }
        portalGraph = nullptr;
        g_shadowSceneNode->DetachChild2(multiBoundNode.get());
        g_shadowSceneNode->DetachChild2(portalSharedNode.get());
        multiBoundNode = nullptr;
        portalSharedNode = nullptr;

        if (multiboundRefMap) {
            NiTMapItem<ObjectRefHandle, NiPointer<BSMultiBoundNode>>* item = multiboundRefMap->GetFirst();
            while (item) {
                NiPointer<BSMultiBoundNode> node;
                ObjectRefHandle             handle;
                multiboundRefMap->GetNext(item, handle, node);
                const RefPtr17ebe0 reference(handle);
                if (reference && node && node->multiBound->_refCount == 2) {
                    reference->FreeMultiBound();
                }
            }
        }
    }
}
