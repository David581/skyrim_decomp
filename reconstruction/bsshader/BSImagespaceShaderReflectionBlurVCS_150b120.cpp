// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150b120 BSImagespaceShaderReflectionBlurVCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderReflectionBlurVCS_150b120.h"

ShaderMacro* BSImagespaceShaderReflectionBlurVCS::GetShaderMacros(ShaderMacro* macroList)
{
    macroList[0].Set(g_macroName1b38e98, g_macroValue1b38e90);
    macroList[1].Set(g_macroName1b32de0, g_macroValue1b331b8);
    macroList[2].Set(g_macroName1b38ce0, g_macroValue1a2da50);
    macroList[3].Set(g_macroName1b38cec, g_macroValue1a2da50);
    macroList[4].Set(g_macroName1b38d10, g_macroValue18e2950);
    macroList[5].Set(nullptr, nullptr);
    return macroList;
}
