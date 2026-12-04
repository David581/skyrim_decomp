// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1509e00 BSImagespaceShaderBrightPassBlur13::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderBrightPassBlur13_1509e00.h"

ShaderMacro* BSImagespaceShaderBrightPassBlur13::GetShaderMacros(ShaderMacro* a_macros)
{
    a_macros[0].Set(kTapCountMacroName, kTapCount13Value);
    a_macros[1].Set(kBrightPassMacroName, kEmptyMacroValue);
    a_macros[2].Set(kColorRangeMacroName, kEmptyMacroValue);
    a_macros[3].Set(nullptr, nullptr);
    return a_macros;
}
