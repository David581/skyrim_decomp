// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1509ef0 BSImagespaceShaderBrightPassBlur5::GetShaderDefines
// Adapted bodies: none
#include "BSImagespaceShaderBrightPassBlur5_1509ef0.h"

ShaderDefineList BSImagespaceShaderBrightPassBlur5::GetShaderDefines() const
{
    ShaderDefineList list;
    list.defines[0].Set(kTapCountMacroName, kTapCount5Value);
    list.defines[1].Set(kBrightPassMacroName, kEmptyMacroValue);
    list.defines[2].Set(kColorRangeMacroName, kEmptyMacroValue);
    list.defines[3].Set(nullptr, nullptr);
    return list;
}
