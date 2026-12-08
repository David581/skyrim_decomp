// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150b0a0 BSImagespaceShaderReflectionBlurHCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderReflectionBlurHCS_150b0a0.h"

ShaderMacro* BSImagespaceShaderReflectionBlurHCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Set(kMacroName1b38cd0, kMacroValue1b38cc8);
    macroList[1].Set(kMacroName1b32de0, kMacroValue1b331b8);
    macroList[2].Set(kMacroName1b38ce0, kMacroValue1a2da50);
    macroList[3].Set(kMacroName1b38cec, kMacroValue1a2da50);
    macroList[4].Set(kMacroName1b38d10, kMacroValue18e2950);
    macroList[5].Set(nullptr, nullptr);
    return macroList;
}
