// Source exposure: mixed (the pinned image listing; the sibling momusdigital/f4_decomp@ac7151ed and CrashLogger names through merged units).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed through the merged unmapped/support/FreeFunction_158d770.cpp, which fills the same kind of list from bit flags.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_f_o2.cpp:332
// BSParticleShaderMacros: GUESS(low); the class of the neighbouring function in the merged BSParticleShaderMacros.h, declared again because that header has only GetVertexShaderID
// BSParticleShaderMacros::Function1593fc0, a_technique, a_macros, g_text1b4f72c, g_text1b51450, g_text1b51458: GUESS(low); the texts are named by address
// ShaderMacro_158d770, g_emptyText1b58020, g_text1b50790, g_text1b507a8: from unmapped/support/FreeFunction_158d770.h, labelled there
#pragma once

#include <cstdint>

#include "unmapped/support/FreeFunction_158d770.h"

extern const char g_text1b4f72c[];
extern const char g_text1b51450[];
extern const char g_text1b51458[];

class BSParticleShaderMacros
{
public:
    // Writes the shader macros of a particle technique and an empty entry after them, and returns the list.
    static ShaderMacro_158d770* Function1593fc0(std::uint32_t a_technique, ShaderMacro_158d770* a_macros);  // compared: 0x1593fc0
};
