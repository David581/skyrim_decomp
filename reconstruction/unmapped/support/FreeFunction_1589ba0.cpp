// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1589ba0 GetEffectPassMacros
// CI hash: 0x1589ba0 ?GetEffectPassMacros@@YAPEAUShaderMacro@@IPEAU1@@Z
// Adapted bodies: GetEffectPassMacros, from src/f4staging/f4blk_1428d0000_c_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1589ba0.h"

// Lists the macro that selects one of two passes; any other index gives an empty macro name.
ShaderMacro* GetEffectPassMacros(std::uint32_t a_index, ShaderMacro* a_macros)
{
    const char* symbol;
    switch (a_index) {
    case 0:
        symbol = kFirstPassMacro;
        break;
    case 1:
        symbol = kSecondPassMacro;
        break;
    default:
        symbol = kEmptyMacroValue;
        break;
    }
    a_macros[0].Set(symbol, kEmptyMacroValue);
    a_macros[1].Set(nullptr, nullptr);
    return a_macros;
}
