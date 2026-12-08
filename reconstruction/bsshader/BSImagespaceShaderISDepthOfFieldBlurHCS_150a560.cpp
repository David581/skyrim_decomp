// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150a560 BSImagespaceShaderISDepthOfFieldBlurHCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISDepthOfFieldBlurHCS_150a560.h"

ShaderMacro* BSImagespaceShaderISDepthOfFieldBlurHCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Set(kMacroName1b38cd0, kMacroValue1b39508);
    macroList[1].Set(kMacroName1b32de0, kMacroValue1a2da58);
    macroList[2].Set(kMacroName1b38ce0, kMacroValue19b3e74);
    macroList[3].Set(kMacroName1b38cec, kMacroValue19b3e74);
    macroList[4].Set(kMacroName1b38d00, kMacroValue1b3950c);
    macroList[5].Set(kMacroName1b38d10, kMacroValue1a2da54);
    macroList[6].Set(nullptr, nullptr);
    return macroList;
}
