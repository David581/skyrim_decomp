// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150a3b0 BSImagespaceShaderHDRDownSample4RGB2Lum::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderHDRDownSample4RGB2Lum_150a3b0.h"

ShaderMacro* BSImagespaceShaderHDRDownSample4RGB2Lum::GetShaderMacros(ShaderMacro* a_macros)
{
    a_macros[0].Set(kDownSampleMacroName, kDownSample4Value);
    a_macros[1].Set(kSecondMacroName, kEmptyMacroValue);
    a_macros[2].Set(kRgbToLumMacroName, kEmptyMacroValue);
    a_macros[3].Set(nullptr, nullptr);
    return a_macros;
}
