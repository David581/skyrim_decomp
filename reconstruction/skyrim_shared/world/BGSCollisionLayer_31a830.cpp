// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x31a830 BGSCollisionLayer::InitItemImpl
// CI hash: 0x31a830 ?InitItemImpl@BGSCollisionLayer@@UEAAXXZ
// Adapted bodies: BGSCollisionLayer::InitItemImpl, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_7_f4.cpp (CC0-1.0).
#include "BGSCollisionLayer_31a830.h"

// Turns the loaded form IDs of the layers this one collides with into forms, and files the layer under its index.
void BGSCollisionLayer::InitItemImpl()
{
    if (!IsInitialized()) {
        BSScrapArray<BGSCollisionLayer*> loadedLayers(collidesWith);
        collidesWith.Clear();
        for (std::uint32_t i = 0; i < loadedLayers.Size(); ++i) {
            // Until now the pointers hold form IDs.
            std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(loadedLayers[i]));
            AddCompileIndex1e6d00(formID, GetFile1e5ae0(-1));
            FormView* form = LookupByID1e5860(formID);
            if (form && form->formType == kLayerType) {
                collidesWith.Append(static_cast<BGSCollisionLayer*>(form));
            }
        }
        g_layers207bf08.SetAt(collisionIdx, this);
        SetInitialized1e60b0(true);
    }
}
