// Source exposure: mixed (the pinned image listing and its run-time type information; community headers). Also the declarations of bsshader/ImageSpaceEffectDepthOfField_1550d20.h, labelled there.
// Code origin: written from the pinned image listing; the classes come from the included headers, the shape of Setup follows bsshader/ImageSpaceEffectDepthOfField_1550d20.cpp.
// Adapted bodies: the form of a pass in ImageSpaceEffectHDR::Setup, after ImageSpaceEffectDepthOfField::Setup of bsshader/ImageSpaceEffectDepthOfField_1550d20.cpp (this project, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffect, ImageSpaceEffect::Setup, ImageSpaceShaderParam, ImageSpaceManager, BSImagespaceShader, NiTPrimitiveArray, operator new: from the included headers, labelled there
// ImageSpaceEffectHDR: STANDIN EXE_RTTI; its virtual table holds the compared Setup in slot 2
// kHDRTonemapBlendCinematic, kHDRTonemapBlendCinematicFade, kHDRDownSample16Lum, kHDRDownSample4RGB2Lum, kHDRDownSample16LightAdapt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kHDRDownSample4, kPass2, kPass3, kPass4, g_dofParams20d7410: from bsshader/ImageSpaceEffectDepthOfField_1550d20.h, labelled there
// g_hdrParams20d7450, kHDRConstant, kHDRAdaptConstant, kHDRPassCount, kHDRTextureCount, kPass5, kPass6, kPass8, a_manager, a_param, a_newSize: GUESS(low)
// Function152b1b0, Function152b1e0, Function1553df0, Function1554150, GetAt, GetPixelConstantCount, GetVertexConstantCount, ImageSpaceEffectParam, ImageSpaceTexture, ResizeConstantGroup, SetAt, SetSize, effectParams, effectTextures, effects, kOutputTexture: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "ImageSpaceEffectDepthOfField_1550d20.h"

// noinline: own body at 0x150b8f0; the image calls it out of line
// That body is compared in its own unit in unmapped/support.
template <>
void NiTPrimitiveArray<ImageSpaceTexture*>::SetSize(std::uint32_t a_newSize);  // callee at 0x150b8f0

// The starting values of the last two down sample passes, sixteen pixel shader constants of four floats each.
extern float g_hdrParams20d7450[64];

// Further places of ImageSpaceManager::effects that this effect draws with.
constexpr std::uint32_t kHDRTonemapBlendCinematic = 55;
constexpr std::uint32_t kHDRTonemapBlendCinematicFade = 56;
constexpr std::uint32_t kHDRDownSample16Lum = 59;
constexpr std::uint32_t kHDRDownSample4RGB2Lum = 60;
constexpr std::uint32_t kHDRDownSample16LightAdapt = 64;

// The number of passes and of textures, the passes that are not named in the included header, and the first pixel
// constants of the parameters.
constexpr std::uint32_t kHDRPassCount = 9;
constexpr std::uint32_t kHDRTextureCount = 3;
constexpr std::uint32_t kPass5 = 5;
constexpr std::uint32_t kPass6 = 6;
constexpr std::uint32_t kPass8 = 8;
constexpr std::int32_t kHDRConstant = 2;
constexpr std::int32_t kHDRAdaptConstant = 4;

// The high dynamic range effect of the image space.
class ImageSpaceEffectHDR : public ImageSpaceEffect
{
public:
    void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* a_param) override;  // compared: 0x153cab0
};
