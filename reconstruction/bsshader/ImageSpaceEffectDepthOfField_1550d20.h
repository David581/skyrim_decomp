// Source exposure: mixed (the pinned image listing; community headers). Also the declarations of bsshader/ImageSpaceEffectRefraction_15655b0.h, labelled there.
// Code origin: written from the pinned image listing; the classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffect, ImageSpaceShaderParam, ImageSpaceManager, BSImagespaceShader, operator new: from the included headers, labelled there
// ImageSpaceEffectDepthOfField, kBlur7, kDepthOfFieldShader, kDepthOfFieldFogged, kDepthOfFieldMaskedFogged, kHDRDownSample4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kDepthOfFieldPassCount, kPass1, kPass2, kPass3, kPass4, kTexture3, kTexture4, kTexture5, kTexture6, kDepthOfFieldConstant, kFlagSet, Function1554480, Function1554550, g_dofParams20d7410, a_pass, a_first0, a_first1, a_first2, a_first3, a_first4, a_second0, a_second1, a_second2, a_second3, a_second4, a_manager, a_param: GUESS(low)
// GetAt, GetPixelConstantCount, GetVertexConstantCount, ResizeConstantGroup, SetAt, effects, kFirstPass, kInputTexture, kNoFlags, kOutputTexture, kSecondTexture: from bsshader/ImageSpaceEffectRefraction_15655b0.h, labelled there
#pragma once

#include <cstdint>

#include "ImageSpaceEffectRefraction_15655b0.h"

// The starting values of the first depth of field pass, four pixel shader constants of four floats each.
extern float g_dofParams20d7410[16];

// Places of ImageSpaceManager::effects that this effect draws with.
constexpr std::uint32_t kBlur7 = 11;
constexpr std::uint32_t kDepthOfFieldShader = 45;
constexpr std::uint32_t kDepthOfFieldFogged = 46;
constexpr std::uint32_t kDepthOfFieldMaskedFogged = 47;
constexpr std::uint32_t kHDRDownSample4 = 58;

// The passes, the texture slots that are not named in the included header, the first pixel constant of the shader
// parameters that is set here, and the one texture flag that is set.
constexpr std::uint32_t kDepthOfFieldPassCount = 5;
constexpr std::uint32_t kPass1 = 1;
constexpr std::uint32_t kPass2 = 2;
constexpr std::uint32_t kPass3 = 3;
constexpr std::uint32_t kPass4 = 4;
constexpr std::uint32_t kTexture3 = 3;
constexpr std::uint32_t kTexture4 = 4;
constexpr std::uint32_t kTexture5 = 5;
constexpr std::uint32_t kTexture6 = 6;
constexpr std::int32_t kDepthOfFieldConstant = 2;
constexpr std::uint32_t kFlagSet = 1;

// The depth of field effect of the image space: five passes.
class ImageSpaceEffectDepthOfField : public ImageSpaceEffect
{
public:
    void Setup(ImageSpaceManager* a_manager, ImageSpaceEffectParam* a_param) override;  // compared: 0x1550d20

    // Sets the textures and flags of a pass with four inputs.
    void Function1554480(std::uint32_t a_pass, std::uint32_t a_first0, std::uint32_t a_first1, std::uint32_t a_first2, std::uint32_t a_first3,
        std::uint32_t a_second0, std::uint32_t a_second1, std::uint32_t a_second2, std::uint32_t a_second3);  // callee at 0x1554480
    // Sets the textures and flags of a pass with five inputs.
    void Function1554550(std::uint32_t a_pass, std::uint32_t a_first0, std::uint32_t a_first1, std::uint32_t a_first2, std::uint32_t a_first3,
        std::uint32_t a_first4, std::uint32_t a_second0, std::uint32_t a_second1, std::uint32_t a_second2, std::uint32_t a_second3, std::uint32_t a_second4);  // callee at 0x1554550
};
