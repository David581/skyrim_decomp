// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing; through BSTArray_3aa130.h, sibling game-code names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e03e0 ShaderReferenceEffect::RequestTexture
// CI hash: 0x5e03e0 ?RequestTexture@ShaderReferenceEffect@@QEAAXPEBVTESTexture@@PEAVTexturePointer_5e03e0@@@Z
// Adapted bodies: none
#include "ShaderReferenceEffect_5e03e0.h"

// Starts loading the texture a form names, if it names one, and notes where it belongs.
void ShaderReferenceEffect::RequestTexture(const TESTexture* a_texture, TexturePointer_5e03e0* a_target)
{
    if (a_texture && a_texture->textureName.HasValue()) {
        TexturePointer_5e03e0 texture;
        GetTexture_fd3840(a_texture->textureName.value, &texture, true, 0, 3, 0, false);
        textureRequests.Add(std::move(texture), a_target);
    }
}
