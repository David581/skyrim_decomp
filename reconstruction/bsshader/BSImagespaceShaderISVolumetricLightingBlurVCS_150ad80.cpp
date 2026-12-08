// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150ad80 BSImagespaceShaderISVolumetricLightingBlurVCS::GetShaderMacros
// Adapted bodies: none
#include "BSImagespaceShaderISVolumetricLightingBlurVCS_150ad80.h"

ShaderMacro* BSImagespaceShaderISVolumetricLightingBlurVCS::GetShaderMacros(ShaderMacro* macros)
{
    macros[0].Set(kMacroName1b38e98, kMacroValue1b38e90);
    macros[1].Set(kMacroName1b32de0, kMacroValue1a2da58);
    macros[2].Set(kMacroName1b38ce0, kMacroValue1a2da5c);
    macros[3].Set(kMacroName1b38cec, kMacroValue1a2da54);
    macros[4].Set(kMacroName1b38d00, kMacroValue1b38cf4);
    macros[5].Set(kMacroName1b38d10, kMacroValue19b3e74);
    macros[6].Set(kMacroName1b38d28, kMacroValue1b58020);
    macros[7].Set(nullptr, nullptr);
    return macros;
}
