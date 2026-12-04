// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150a2b0 BSImagespaceShaderHDRDownSample16LumClamp::GetShaderDefines
// Adapted bodies: none
#include "BSImagespaceShaderHDRDownSample16LumClamp_150a2b0.h"

ShaderDefineList BSImagespaceShaderHDRDownSample16LumClamp::GetShaderDefines() const
{
    ShaderDefineList list;
    list.defines[0].Set(kDownSampleMacroName, kDownSample16Value);
    list.defines[1].Set(kLumClampMacroName, kEmptyMacroValue);
    list.defines[2].Set(kLumMacroName, kEmptyMacroValue);
    list.defines[3].Set(nullptr, nullptr);
    return list;
}
