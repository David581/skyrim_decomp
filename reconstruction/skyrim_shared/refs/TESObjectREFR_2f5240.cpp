// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation, as stated in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f5240 TESObjectREFR::UpdateAddonNodeSounds
// CI hash: 0x2f5240 ?UpdateAddonNodeSounds@TESObjectREFR@@QEAAX_N@Z
// Adapted bodies: UpdateAddonNodeSounds, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_0_o2.cpp (CC0-1.0)
#include "TESObjectREFR_2f5240.h"

// Updates the sounds of the addon nodes below this reference's 3D: the thread's replacement node when
// this is the reference it stands for, otherwise the loaded 3D. Without loaded data or addon nodes
// there is nothing to do.
void TESObjectREFR::UpdateAddonNodeSounds(bool a_detachAll)
{
    NiAVObject* node;
    if (this == tlsOverrideRef_tls_0x5f8) {
        node = tlsOverrideNode_tls_0x5f0;
    } else {
        node = loadedData ? loadedData->data3D : nullptr;
    }
    if (node && loadedData && TestBit(loadedData->flags, LOADED_REF_DATA::kAddonNodesBit)) {
        UpdateAddonNodeSoundsRecursive(node, a_detachAll);
    }
}
