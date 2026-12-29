// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sources that the included headers name, sibling sources among them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2db5e0 TESObjectCELL::Function2db5e0
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectCELL_2db5e0.h"

// Sets up how the 3D of a reference in this cell fades with distance, and returns its fade node.
BSFadeNode* TESObjectCELL::Function2db5e0(TESObjectREFR* a_reference, bool a_instant)
{
    BSFadeNode* fadeNode = nullptr;
    if (a_reference && a_reference->GetNiNode()) {
        fadeNode = a_reference->GetNiNode()->AsFadeNode();
        if (fadeNode) {
            if (a_reference->GetFullLODRef()) {
                fadeNode->nodeKind = BSFadeNode::kGridNodeKind;
            }
            const bool objectSpan = HasFlag13();
            fadeNode->Function224ae0(objectSpan ? g_objectFadeSpan207ba40 : static_cast<float>(g_gridsToLoad2079eb0), objectSpan);
            const bool stippled = g_stippleFade20d6cd0 && fadeNode->usesStipple;
            if ((IsTreeLike(a_reference->GetObjectReference()) && !stippled) || a_reference->GetObjectReference()->IsHeadingMarker()) {
                fadeNode->KeepFullStrength();
            } else if (a_reference->Function2e49c0()) {
                fadeNode->nodeKind = BSFadeNode::kObjectNodeKind;
            }
            if (g_flag219e5f6 || TestBit(gBGSSaveLoadGame->globalFlags, BGSSaveLoadGame::kLoadingBit)) {
                const TESObjectCELL* const skyCell = g_tes32303b8->GetSkyCell();
                if (this == skyCell && (fadeNode->flags & NiAVObject::kHidden)) {
                    UpdateFade14e6a30(fadeNode, g_worldSceneGraph3230740->camera, a_instant);
                } else {
                    fadeNode->MarkTopFadeNode();
                }
            } else {
                UpdateFade14e6a30(fadeNode, g_worldSceneGraph3230740->camera, a_instant);
            }
        }
    }
    return fadeNode;
}
