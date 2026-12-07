// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150a870 BSImagespaceShaderISParallaxMaskBlurHCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISParallaxMaskBlurHCS_150a870.h"

ShaderMacro* BSImagespaceShaderISParallaxMaskBlurHCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Assign(kMacroName1b38cd0, kMacroValue1b39268);
    macroList[1].Assign(kMacroName1b32de0, kMacroValue1b33310);
    macroList[2].Assign(kMacroName1b38ce0, kMacroValue18e2954);
    macroList[3].Assign(kMacroName1b38cec, kMacroValue1b3926c);
    macroList[4].Assign(kMacroName1b38d10, kMacroValue19b3e74);
    macroList[5].Assign(kMacroName1b39270, kMacroValue1b58020);
    macroList[6].Assign(nullptr, nullptr);
    return macroList;
}
