// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1522250 GetGrassShaderMacros
// CI hash: 0x1522250 ?GetGrassShaderMacros@@YAPEAUShaderMacro@@IPEAU1@@Z
// Adapted bodies: GetGrassShaderMacros, from src/f4staging/f4blk_142820000_5_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1522250.h"

// Fills the preprocessor definitions of one technique, ends the list with an empty entry and returns it.
ShaderMacro* GetGrassShaderMacros(std::uint32_t a_technique, ShaderMacro* a_macros)
{
    const bool alphaTest = ((a_technique >> 16) & 1) != 0;
    std::uint32_t count = 0;
    switch (a_technique & ~0x10000u) {
    case 0:
        a_macros[count++].Set(kVertexLitMacroName, kEmptyMacroValue);
        break;
    case 2:
        a_macros[count++].Set(kSlopeMacroName, kEmptyMacroValue);
        break;
    case 3:
        a_macros[count++].Set(kVertexLitMacroName, kEmptyMacroValue);
        a_macros[count++].Set(kSlopeMacroName, kEmptyMacroValue);
        break;
    case 4:
        a_macros[count++].Set(kVertexLitMacroName, kEmptyMacroValue);
        a_macros[count++].Set(kSlopeMacroName, kEmptyMacroValue);
        a_macros[count++].Set(kBillboardMacroName, kEmptyMacroValue);
        break;
    case 5:
        a_macros[count++].Set(kBillboardMacroName, kEmptyMacroValue);
        break;
    case 6:
        a_macros[count++].Set(kSlopeMacroName, kEmptyMacroValue);
        a_macros[count++].Set(kBillboardMacroName, kEmptyMacroValue);
        break;
    case 7:
        a_macros[count++].Set(kVertexLitMacroName, kEmptyMacroValue);
        a_macros[count++].Set(kSlopeMacroName, kEmptyMacroValue);
        a_macros[count++].Set(kBillboardMacroName, kEmptyMacroValue);
        // falls through: this technique also renders depth
    case 8:
        a_macros[count++].Set(kRenderDepthMacroName, kEmptyMacroValue);
        break;
    }
    if (alphaTest) {
        a_macros[count++].Set(kAlphaTestMacroName, kEmptyMacroValue);
    }
    a_macros[count].Set(nullptr, nullptr);
    return a_macros;
}
