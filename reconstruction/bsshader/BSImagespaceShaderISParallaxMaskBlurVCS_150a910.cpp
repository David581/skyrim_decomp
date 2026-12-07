// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150a910 BSImagespaceShaderISParallaxMaskBlurVCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISParallaxMaskBlurVCS_150a910.h"

ShaderMacro* BSImagespaceShaderISParallaxMaskBlurVCS::GetShaderMacros(ShaderMacro* a_macros)
{
    a_macros[0].Set(kMacroName1b38e98, kMacroValue1b39268);
    a_macros[1].Set(kMacroName1b32de0, kMacroValue1b33310);
    a_macros[2].Set(kMacroName1b38ce0, kMacroValue18e2954);
    a_macros[3].Set(kMacroName1b38cec, kMacroValue1b3926c);
    a_macros[4].Set(kMacroName1b38d10, kMacroValue19b3e74);
    a_macros[5].Set(nullptr, nullptr);
    return a_macros;
}
