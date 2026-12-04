// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1509db0 BSImagespaceShaderBrightPassBlur11::GetShaderDefines
// Adapted bodies: none
#include "BSImagespaceShaderBrightPassBlur11_1509db0.h"

ShaderDefineList BSImagespaceShaderBrightPassBlur11::GetShaderDefines() const
{
    ShaderDefineList list;
    list.defines[0].Set(kTapCountMacroName, kTapCount11Value);
    list.defines[1].Set(kBrightPassMacroName, kEmptyMacroValue);
    list.defines[2].Set(kColorRangeMacroName, kEmptyMacroValue);
    list.defines[3].Set(nullptr, nullptr);
    return list;
}
