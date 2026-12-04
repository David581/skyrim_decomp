// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1509ea0 BSImagespaceShaderBrightPassBlur3::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderBrightPassBlur3_1509ea0.h"

ShaderMacroList BSImagespaceShaderBrightPassBlur3::GetShaderMacros() const
{
    ShaderMacroList list;
    list.macros[0].Set(kTapCountMacroName, kTapCount3Value);
    list.macros[1].Set(kBrightPassMacroName, kEmptyMacroValue);
    list.macros[2].Set(kColorRangeMacroName, kEmptyMacroValue);
    list.macros[3].Set(nullptr, nullptr);
    return list;
}
