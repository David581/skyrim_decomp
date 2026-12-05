// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150a910 BSImagespaceShaderISParallaxMaskBlurVCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISParallaxMaskBlurVCS_150a910.h"

ShaderMacro* BSImagespaceShaderISParallaxMaskBlurVCS::GetShaderMacros(ShaderMacro* a_macros)
{
    a_macros[0].Set(kGridSizeYMacroName, kGridSizeY900Value);
    a_macros[1].Set(kTapCountMacroName, kTapCount11Value);
    a_macros[2].Set(kBlurScaleMacroName, kBlurScale8Value);
    a_macros[3].Set(kBlurSigmaMacroName, kBlurSigma18Value);
    a_macros[4].Set(kOutputChannelCountMacroName, kSingleChannelValue);
    a_macros[5].Set(nullptr, nullptr);
    return a_macros;
}
