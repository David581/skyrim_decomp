// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x150a150 BSImagespaceShaderDistantBlurMaskedFogged::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderDistantBlurMaskedFogged_150a150.h"

ShaderMacroList BSImagespaceShaderDistantBlurMaskedFogged::GetShaderMacros() const
{
    ShaderMacroList list;
    list.macros[0].Set(kDistantMacroName, kEmptyMacroValue);
    list.macros[1].Set(kFoggedMacroName, kEmptyMacroValue);
    list.macros[2].Set(kMaskedMacroName, kEmptyMacroValue);
    list.macros[3].Set(nullptr, nullptr);
    return list;
}
