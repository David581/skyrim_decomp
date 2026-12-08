// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150a5f0 BSImagespaceShaderISDepthOfFieldBlurVCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISDepthOfFieldBlurVCS_150a5f0.h"

ShaderMacro* BSImagespaceShaderISDepthOfFieldBlurVCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Set(kMacroName1b38e98, kMacroValue1b39658);
    macroList[1].Set(kMacroName1b32de0, kMacroValue1a2da58);
    macroList[2].Set(kMacroName1b38ce0, kMacroValue19b3e74);
    macroList[3].Set(kMacroName1b38cec, kMacroValue19b3e74);
    macroList[4].Set(kMacroName1b38d00, kMacroValue1b3950c);
    macroList[5].Set(kMacroName1b38d10, kMacroValue1a2da54);
    macroList[6].Set(nullptr, nullptr);
    return macroList;
}
