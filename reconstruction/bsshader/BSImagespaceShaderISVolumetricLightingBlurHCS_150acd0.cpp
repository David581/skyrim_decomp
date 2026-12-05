// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150acd0 BSImagespaceShaderISVolumetricLightingBlurHCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISVolumetricLightingBlurHCS_150acd0.h"

ShaderMacro* BSImagespaceShaderISVolumetricLightingBlurHCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Assign(kGridWidthName1b38cd0, kGridWidthValue1b38cc8);
    macroList[1].Assign(kTapsName1b32de0, kTapsValue1a2da58);
    macroList[2].Assign(kBlurScaleName1b38ce0, kBlurScaleValue1a2da5c);
    macroList[3].Assign(kSigmaName1b38cec, kChannelCountValue1a2da54);
    macroList[4].Assign(kDepthThresholdName1b38d00, kDepthThresholdValue1b38cf4);
    macroList[5].Assign(kChannelCountName1b38d10, kOneValue19b3e74);
    macroList[6].Assign(kEarlyRejectName1b38d28, kEmptyValue1b58020);
    macroList[7].Assign(nullptr, nullptr);
    return macroList;
}
