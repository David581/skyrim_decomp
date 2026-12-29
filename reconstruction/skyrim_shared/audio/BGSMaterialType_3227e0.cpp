// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3227e0 GetMaterialName
// CI hash: 0x3227e0 ?GetMaterialName@@YA_NIAEAVBSFixedString@@@Z
// Adapted bodies: none
#include "BGSMaterialType_3227e0.h"

// Hands out the name of the material with this id, or an empty name, and tells whether the material exists.
bool GetMaterialName(std::uint32_t a_materialID, BSFixedString& a_name)
{
    const BGSMaterialType* material = BGSMaterialType::GetMaterialType(a_materialID);
    const BSFixedString*   name;
    if (material) {
        name = &material->materialName;
    } else {
        static const BSFixedString emptyName(g_emptyText1b58020);
        name = &emptyName;
    }
    a_name = *name;
    return material != nullptr;
}
