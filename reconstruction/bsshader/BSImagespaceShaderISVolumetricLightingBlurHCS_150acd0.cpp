// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150acd0 BSImagespaceShaderISVolumetricLightingBlurHCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISVolumetricLightingBlurHCS_150acd0.h"

ShaderMacro* BSImagespaceShaderISVolumetricLightingBlurHCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Assign(kMacroName1b38cd0, kMacroValue1b38cc8);
    macroList[1].Assign(kMacroName1b32de0, kMacroValue1a2da58);
    macroList[2].Assign(kMacroName1b38ce0, kMacroValue1a2da5c);
    macroList[3].Assign(kMacroName1b38cec, kMacroValue1a2da54);
    macroList[4].Assign(kMacroName1b38d00, kMacroValue1b38cf4);
    macroList[5].Assign(kMacroName1b38d10, kMacroValue19b3e74);
    macroList[6].Assign(kMacroName1b38d28, kMacroValue1b58020);
    macroList[7].Assign(nullptr, nullptr);
    return macroList;
}
