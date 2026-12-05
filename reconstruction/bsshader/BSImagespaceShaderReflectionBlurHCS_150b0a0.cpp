// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150b0a0 BSImagespaceShaderReflectionBlurHCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderReflectionBlurHCS_150b0a0.h"

ShaderMacro* BSImagespaceShaderReflectionBlurHCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Set(kReflBlurGridWidthName, kReflBlurGridWidthValue);
    macroList[1].Set(kReflBlurTapCountName, kReflBlurTapCountValue);
    macroList[2].Set(kReflBlurScaleName, kReflBlurTwoValue);
    macroList[3].Set(kReflBlurSigmaName, kReflBlurTwoValue);
    macroList[4].Set(kReflBlurChannelCountName, kReflBlurChannelCountValue);
    macroList[5].Set(nullptr, nullptr);
    return macroList;
}
