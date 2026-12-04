// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x150a220 BSImagespaceShaderHDRDownSample16LightAdapt::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderHDRDownSample16LightAdapt_150a220.h"

ShaderMacroList BSImagespaceShaderHDRDownSample16LightAdapt::GetShaderMacros() const
{
    ShaderMacroList list;
    list.macros[0].Set(kDownSampleMacroName, kDownSample16Value);
    list.macros[1].Set(kDownAdaptMacroName, kEmptyMacroValue);
    list.macros[2].Set(kLumMacroName, kEmptyMacroValue);
    list.macros[3].Set(nullptr, nullptr);
    return list;
}
