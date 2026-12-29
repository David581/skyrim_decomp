// Source exposure: mixed (the pinned image listing and its run-time type information; community headers).
// Code origin: written from the pinned image listing; the classes come from the included headers, the shape of Setup follows bsshader/ImageSpaceEffectDepthOfField_1550d20.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the form of a pass in ImageSpaceEffectFullScreenBlur::Setup, after ImageSpaceEffectDepthOfField::Setup of bsshader/ImageSpaceEffectDepthOfField_1550d20.cpp (this project, MIT)
// 0x1583fa0 ImageSpaceEffectFullScreenBlur::Setup
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0x1583fa0 ?Setup@ImageSpaceEffectFullScreenBlur@@UEAAXPEAVImageSpaceManager@@PEAVImageSpaceEffectParam@@@Z
// a_manager, param, shader: GUESS(low)
#include "ImageSpaceEffectFullScreenBlur_1583fa0.h"

// Sets up the eleven passes of the full screen blur: the first samples the picture down, seven blur it with the blur
// effects of rising width, and the last three sample it down again and copy it.
void ImageSpaceEffectFullScreenBlur::Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam*)
{
    Function1553df0(kBlurPassCount);

    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    param->Function152b1e0();
    BSImagespaceShader* shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRDownSample4));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    param->Function152b1b0(kBlurConstant, g_dofParams20d7410, sizeof(g_dofParams20d7410));
    Function1554150(kFirstPass, shader, param, kSecondTexture);
    effectParams.SetAt(kFirstPass, param);
    Function1554270(kFirstPass, kInputTexture, kFlagSet);

    effectParams.SetAt(kPass1, nullptr);
    Function1554310(kPass1, kSecondTexture, kTexture3, kNoFlags, kNoFlags);
    Function1554150(kPass1, a_manager->effects.GetAt(kBlur3), nullptr, kSecondTexture);

    effectParams.SetAt(kPass2, nullptr);
    Function1554310(kPass2, kSecondTexture, kTexture3, kNoFlags, kNoFlags);
    Function1554150(kPass2, a_manager->effects.GetAt(kBlur5), nullptr, kSecondTexture);

    effectParams.SetAt(kPass3, nullptr);
    Function1554310(kPass3, kSecondTexture, kTexture3, kNoFlags, kNoFlags);
    Function1554150(kPass3, a_manager->effects.GetAt(kBlur7), nullptr, kSecondTexture);

    effectParams.SetAt(kPass4, nullptr);
    Function1554310(kPass4, kSecondTexture, kTexture3, kNoFlags, kNoFlags);
    Function1554150(kPass4, a_manager->effects.GetAt(kBlur9), nullptr, kSecondTexture);

    effectParams.SetAt(kPass5, nullptr);
    Function1554310(kPass5, kSecondTexture, kTexture3, kNoFlags, kNoFlags);
    Function1554150(kPass5, a_manager->effects.GetAt(kBlur11), nullptr, kSecondTexture);

    effectParams.SetAt(kPass6, nullptr);
    Function1554310(kPass6, kSecondTexture, kTexture3, kNoFlags, kNoFlags);
    Function1554150(kPass6, a_manager->effects.GetAt(kBlur13), nullptr, kSecondTexture);

    effectParams.SetAt(kPass7, nullptr);
    Function1554310(kPass7, kSecondTexture, kTexture3, kNoFlags, kNoFlags);
    Function1554150(kPass7, a_manager->effects.GetAt(kBlur15), nullptr, kSecondTexture);

    param = new ImageSpaceShaderParam();
    param->Function152b1e0();
    shader = static_cast<BSImagespaceShader*>(a_manager->effects.GetAt(kHDRDownSample4));
    param->ResizeConstantGroup(shader->GetVertexConstantCount() - 1, shader->GetPixelConstantCount());
    param->Function152b1b0(kBlurConstant, g_dofParams20d7410, sizeof(g_dofParams20d7410));
    Function1554150(kPass8, shader, param, kOutputTexture);
    effectParams.SetAt(kPass8, param);
    Function1554270(kPass8, kSecondTexture, kFlagSet);

    Function1554150(kPass9, a_manager->effects.GetAt(kCopy), nullptr, kOutputTexture);
    effectParams.SetAt(kPass9, nullptr);
    Function1554270(kPass9, kInputTexture, kNoFlags);

    Function1554150(kPass10, a_manager->effects.GetAt(kCopyDynamicFetchDisabled), nullptr, kOutputTexture);
    effectParams.SetAt(kPass10, nullptr);
    Function1554270(kPass10, kInputTexture, kNoFlags);
}
