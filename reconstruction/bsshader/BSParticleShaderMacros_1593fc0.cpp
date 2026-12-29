// Source exposure: mixed (the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger names through merged units).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed through the merged unmapped/support/FreeFunction_158d770.cpp, which fills the same kind of list from bit flags.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_f_o2.cpp:332
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1593fc0 BSParticleShaderMacros::Function1593fc0
// Adapted bodies: BSParticleShaderMacros::Function1593fc0 and AddMacro, from Function158d770 in unmapped/support/FreeFunction_158d770.cpp (after momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// count, macro: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddMacro, a_count, a_name: GUESS(low)
#include "BSParticleShaderMacros_1593fc0.h"

namespace
{
// Appends a macro without a value to the list.
inline void AddMacro(ShaderMacro_158d770* a_macros, std::uint32_t& a_count, const char* a_name)
{
    ShaderMacro_158d770& macro = a_macros[a_count++];
    macro.name = a_name;
    macro.definition = g_emptyText1b58020;
}
}

// Techniques 1 and 2 have one macro each and technique 3 has both of them; 4 and 5 share their first macro and differ in
// the second. Any other technique gives an empty list.
ShaderMacro_158d770* BSParticleShaderMacros::Function1593fc0(std::uint32_t a_technique, ShaderMacro_158d770* a_macros)
{
    std::uint32_t count = 0;
    // The cases stand in the order of the original: the techniques with two macros first.
    switch (a_technique) {
    case 4:
        AddMacro(a_macros, count, g_text1b51450);
        AddMacro(a_macros, count, g_text1b4f72c);
        break;
    case 5:
        AddMacro(a_macros, count, g_text1b51450);
        AddMacro(a_macros, count, g_text1b51458);
        break;
    case 3:
        AddMacro(a_macros, count, g_text1b50790);
        AddMacro(a_macros, count, g_text1b507a8);
        break;
    case 2:
        AddMacro(a_macros, count, g_text1b507a8);
        break;
    case 1:
        AddMacro(a_macros, count, g_text1b50790);
        break;
    }
    a_macros[count].name = nullptr;
    a_macros[count].definition = nullptr;
    return a_macros;
}
