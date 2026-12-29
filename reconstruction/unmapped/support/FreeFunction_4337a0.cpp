// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources through NiPointer_194880.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. The function has the shape of Function4339b0 (reconstruction/unmapped/support/FreeFunction_4339b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4337a0 Function4337a0
// CI hash: 0x4337a0 ?Function4337a0@@YAXPEAXPEAVBGSTextureSet@@PEAVBSShaderProperty@@@Z
// Adapted bodies: none.
// texture, normal, specular: GUESS(low)
#include "FreeFunction_4337a0.h"

// Loads the normal map that the texture set names and gives it to the property's material. If normals are in model space, the
// property is made shiny when the set also names a texture in the last slot. If nothing was loaded, a material without a
// normal map gets the default one.
void Function4337a0(void*, BGSTextureSet* a_textures, BSShaderProperty* a_property)
{
    NiPointer<NiSourceTexture> texture;
    TESTexture* const normal = a_textures->GetTESTexture(BGSTextureSet::kNormal);
    if (normal && normal->textureName.HasValue()) {
        g_tes32303b8->CreateTextureImage(normal->textureName.value, texture, true, true);
        if (texture) {
            a_property->SetNormalTexture(texture);
            if (a_property->HasFlag(EShaderPropertyFlag8::kModelSpaceNormals)) {
                TESTexture* const specular = a_textures->GetTESTexture(BGSTextureSet::kBacklightMask);
                a_property->SetFlags(EShaderPropertyFlag8::kSpecular, specular && specular->textureName.HasValue());
            }
        } else if (!a_property->material->normalTexture) {
            a_property->SetNormalTexture(g_defaultTexture3336448);
        }
    }
}
