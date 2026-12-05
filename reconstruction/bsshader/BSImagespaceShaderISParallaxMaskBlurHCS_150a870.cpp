// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150a870 BSImagespaceShaderISParallaxMaskBlurHCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISParallaxMaskBlurHCS_150a870.h"

ShaderMacro* BSImagespaceShaderISParallaxMaskBlurHCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Assign(kGridWidthName1b38cd0, kGridWidthValue1b39268);
    macroList[1].Assign(kTapsName1b32de0, kTapsValue1b33310);
    macroList[2].Assign(kBlurScaleName1b38ce0, kBlurScaleValue18e2954);
    macroList[3].Assign(kSigmaName1b38cec, kSigmaValue1b3926c);
    macroList[4].Assign(kChannelCountName1b38d10, kOneValue19b3e74);
    macroList[5].Assign(kAlphaInputName1b39270, kEmptyValue1b58020);
    macroList[6].Assign(nullptr, nullptr);
    return macroList;
}
