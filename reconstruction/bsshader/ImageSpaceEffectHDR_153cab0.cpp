// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: written from the pinned image listing; the classes come from the included headers, the shape of Setup follows bsshader/ImageSpaceEffectDepthOfField_1550d20.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the form of a pass in ImageSpaceEffectHDR::Setup, after ImageSpaceEffectDepthOfField::Setup of bsshader/ImageSpaceEffectDepthOfField_1550d20.cpp (this project, MIT)
// 0x153cab0 ImageSpaceEffectHDR::Setup
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x153cab0 ?Setup@ImageSpaceEffectHDR@@UEAAXPEAVImageSpaceManager@@PEAVImageSpaceEffectParam@@@Z
// a_manager, param, shader: GUESS(low)
#include "ImageSpaceEffectHDR_153cab0.h"

// Sets up the passes of the high dynamic range effect: four down sample passes and the two tone map passes.
void ImageSpaceEffectHDR::Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam*)
{
    Function1553df0(kHDRPassCount);
    effectTextures.SetSize(kHDRTextureCount);

    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    param->Function152b1e0();
    BSImagespaceShader* shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRDownSample4));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    param->Function152b1b0(kHDRConstant, g_dofParams20d7410, sizeof(g_dofParams20d7410));
    Function1554150(kPass4, shader, param, kOutputTexture);
    effectParams.SetAt(kPass4, param);

    param = new ImageSpaceShaderParam();
    param->Function152b1e0();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRDownSample4RGB2Lum));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    param->Function152b1b0(kHDRConstant, g_dofParams20d7410, sizeof(g_dofParams20d7410));
    Function1554150(kPass5, shader, param, kOutputTexture);
    effectParams.SetAt(kPass5, param);

    param = new ImageSpaceShaderParam();
    param->Function152b1e0();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRDownSample16Lum));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    param->Function152b1b0(kHDRConstant, g_hdrParams20d7450, sizeof(g_hdrParams20d7450));
    Function1554150(kPass6, shader, param, kOutputTexture);
    effectParams.SetAt(kPass6, param);

    param = new ImageSpaceShaderParam();
    param->Function152b1e0();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRDownSample16LightAdapt));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    param->Function152b1b0(kHDRAdaptConstant, g_hdrParams20d7450, sizeof(g_hdrParams20d7450));
    Function1554150(kPass8, shader, param, kOutputTexture);
    effectParams.SetAt(kPass8, param);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRTonemapBlendCinematic));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    Function1554150(kPass2, shader, param, kOutputTexture);
    effectParams.SetAt(kPass2, param);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRTonemapBlendCinematicFade));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    Function1554150(kPass3, shader, param, kOutputTexture);
    effectParams.SetAt(kPass3, param);
}
