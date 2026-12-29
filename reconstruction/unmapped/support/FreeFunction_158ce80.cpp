// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x158ce80 GetWaterShaderMacros
// CI hash: 0x158ce80 ?GetWaterShaderMacros@@YAPEAUShaderMacro@@IPEAU1@@Z
// Adapted bodies: GetWaterShaderMacros, from src/f4staging/f4blk_1428d0000_f_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_158ce80.h"

// Fills the preprocessor definitions of one water technique, ends the list with an empty entry and returns it.
ShaderMacro* GetWaterShaderMacros(std::uint32_t a_technique, ShaderMacro* a_macros)
{
    std::uint32_t count = 0;
    a_macros[count++].Set(kWaterMacroName, kEmptyMacroValue);
    a_macros[count++].Set(kFogMacroName, kEmptyMacroValue);
    if ((a_technique & 0x1) != 0) {
        a_macros[count++].Set(kVertexColorMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x2) != 0) {
        a_macros[count++].Set(kNormalTexcoordMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x4) != 0) {
        a_macros[count++].Set(kReflectionsMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x8) != 0) {
        a_macros[count++].Set(kRefractionsMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x10) != 0) {
        a_macros[count++].Set(kDepthMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x40) != 0) {
        a_macros[count++].Set(kWadingMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x20) != 0) {
        a_macros[count++].Set(kInteriorMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x80) != 0) {
        a_macros[count++].Set(kVertexAlphaDepthMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x100) != 0) {
        a_macros[count++].Set(kCubemapMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x200) != 0) {
        a_macros[count++].Set(kFlowmapMacroName, kEmptyMacroValue);
    }
    if ((a_technique & 0x400) != 0) {
        a_macros[count++].Set(kBlendNormalsMacroName, kEmptyMacroValue);
    }

    // Values below eight count the specular lights; the others select a special variant.
    const std::uint32_t variant = (a_technique >> 11) & 0xF;
    switch (variant) {
    case 8:
        a_macros[count++].Set(kUnderwaterMacroName, kEmptyMacroValue);
        break;
    case 9:
        a_macros[count++].Set(kLodMacroName, kEmptyMacroValue);
        break;
    case 10:
        a_macros[count++].Set(kStencilMacroName, kEmptyMacroValue);
        break;
    case 11:
        a_macros[count++].Set(kSimpleMacroName, kEmptyMacroValue);
        break;
    }
    const std::uint32_t specularLights = variant < 8 ? variant : 0;
    if (specularLights != 0) {
        a_macros[count++].Set(kSpecularMacroName, kEmptyMacroValue);
        ShaderMacro& lightCount = a_macros[count++];
        lightCount.symbol = kSpecularLightCountMacroName;
        lightCount.value = gSpecularLightCountTexts[specularLights];
    }
    a_macros[count].Set(nullptr, nullptr);
    return a_macros;
}
