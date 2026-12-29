// Source exposure: mixed (the pinned image listing and its run-time type information; community headers). Also the declarations of bsshader/ImageSpaceEffectDepthOfField_1550d20.h, labelled there.
// Code origin: written from the pinned image listing; the classes come from the included headers, the shape of Setup follows bsshader/ImageSpaceEffectDepthOfField_1550d20.cpp.
// Adapted bodies: the form of a pass in ImageSpaceEffectFullScreenBlur::Setup, after ImageSpaceEffectDepthOfField::Setup of bsshader/ImageSpaceEffectDepthOfField_1550d20.cpp (this project, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffect, ImageSpaceEffect::Setup, ImageSpaceShaderParam, ImageSpaceManager, BSImagespaceShader, operator new: from the included headers, labelled there
// ImageSpaceEffectFullScreenBlur: STANDIN EXE_RTTI; its virtual table holds the compared Setup in slot 2
// kBlur3, kBlur5, kBlur9, kBlur11, kBlur13, kBlur15, kCopy, kCopyDynamicFetchDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kBlur7, kHDRDownSample4, kPass1, kPass2, kPass3, kPass4, kTexture3, kFlagSet, g_dofParams20d7410: from bsshader/ImageSpaceEffectDepthOfField_1550d20.h, labelled there
// kBlurConstant, kBlurPassCount, kPass5, kPass6, kPass7, kPass8, kPass9, kPass10, a_manager, a_param: GUESS(low)
// Function152b1b0, Function152b1e0, Function1553df0, Function1554150, Function1554270, Function1554310, GetAt, GetPixelConstantCount, GetVertexConstantCount, ImageSpaceEffectParam, ResizeConstantGroup, SetAt, effectParams, effects, kFirstPass, kInputTexture, kNoFlags, kOutputTexture, kSecondTexture: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "ImageSpaceEffectDepthOfField_1550d20.h"

// Further places of ImageSpaceManager::effects that this effect draws with.
constexpr std::uint32_t kBlur3 = 9;
constexpr std::uint32_t kBlur5 = 10;
constexpr std::uint32_t kBlur9 = 12;
constexpr std::uint32_t kBlur11 = 13;
constexpr std::uint32_t kBlur13 = 14;
constexpr std::uint32_t kBlur15 = 15;
constexpr std::uint32_t kCopy = 34;
constexpr std::uint32_t kCopyDynamicFetchDisabled = 35;

// The number of passes and the passes that are not named in the included header.
constexpr std::uint32_t kBlurPassCount = 11;
constexpr std::uint32_t kPass5 = 5;
constexpr std::uint32_t kPass6 = 6;
constexpr std::uint32_t kPass7 = 7;
constexpr std::uint32_t kPass8 = 8;
constexpr std::uint32_t kPass9 = 9;
constexpr std::uint32_t kPass10 = 10;

// The first pixel constant of the shader parameters that is set here.
constexpr std::int32_t kBlurConstant = 2;

// The full screen blur effect of the image space: eleven passes.
class ImageSpaceEffectFullScreenBlur : public ImageSpaceEffect
{
public:
    void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* a_param) override;  // compared: 0x1583fa0
};
