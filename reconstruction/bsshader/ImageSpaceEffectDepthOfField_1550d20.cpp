// Source exposure: mixed (the pinned image listing; community headers). Also the declarations of bsshader/ImageSpaceEffectRefraction_15655b0.h, labelled there.
// Code origin: written from the pinned image listing; the classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x1550d20 ImageSpaceEffectDepthOfField::Setup
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x1550d20 ?Setup@ImageSpaceEffectDepthOfField@@UEAAXPEAVImageSpaceManager@@PEAVImageSpaceEffectParam@@@Z
// a_manager, param, shader: GUESS(low)
#include "ImageSpaceEffectDepthOfField_1550d20.h"

// Sets up the five passes of the depth of field effect: the first samples the picture down, the second blurs it, and the
// last three draw the effect with the plain, the fogged and the masked fogged shader.
void ImageSpaceEffectDepthOfField::Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam*)
{
    Function1553df0(kDepthOfFieldPassCount);

    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    param->Function152b1e0();
    BSImagespaceShader* shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRDownSample4));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    param->Function152b1b0(kDepthOfFieldConstant, g_dofParams20d7410, sizeof(g_dofParams20d7410));
    Function1554150(kFirstPass, shader, param, kSecondTexture);
    effectParams.SetAt(kFirstPass, param);
    Function1554270(kFirstPass, kInputTexture, kFlagSet);

    effectParams.SetAt(kPass1, nullptr);
    Function1554310(kPass1, kSecondTexture, kTexture3, kNoFlags, kNoFlags);
    Function1554150(kPass1, a_manager->effects.GetAt(kBlur7), nullptr, kSecondTexture);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kDepthOfFieldShader));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    effectParams.SetAt(kPass2, param);
    Function1554480(kPass2, kInputTexture, kSecondTexture, kTexture4, kTexture5,
        kNoFlags, kFlagSet, kNoFlags, kNoFlags);
    Function1554150(kPass2, shader, param, kOutputTexture);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kDepthOfFieldFogged));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    effectParams.SetAt(kPass3, param);
    Function1554480(kPass3, kInputTexture, kSecondTexture, kTexture4, kTexture5,
        kTexture3, kFlagSet, kNoFlags, kNoFlags);
    Function1554150(kPass3, shader, param, kOutputTexture);

    param = new ImageSpaceShaderParam();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kDepthOfFieldMaskedFogged));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    effectParams.SetAt(kPass4, param);
    Function1554550(kPass4, kInputTexture, kSecondTexture, kTexture4, kTexture5, kTexture6,
        kTexture3, kFlagSet, kNoFlags, kNoFlags, kNoFlags);
    Function1554150(kPass4, shader, param, kOutputTexture);
}
