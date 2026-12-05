// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150a560 BSImagespaceShaderISDepthOfFieldBlurHCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISDepthOfFieldBlurHCS_150a560.h"

ShaderMacro* BSImagespaceShaderISDepthOfFieldBlurHCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Assign(kGridWidthName1b38cd0, kGridWidthValue1b39508);
    macroList[1].Assign(kTapsName1b32de0, kTapsValue1a2da58);
    macroList[2].Assign(kBlurScaleName1b38ce0, kOneValue19b3e74);
    macroList[3].Assign(kSigmaName1b38cec, kOneValue19b3e74);
    macroList[4].Assign(kDepthThresholdName1b38d00, kDepthThresholdValue1b3950c);
    macroList[5].Assign(kChannelCountName1b38d10, kChannelCountValue1a2da54);
    macroList[6].Assign(nullptr, nullptr);
    return macroList;
}
