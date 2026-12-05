// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderReflectionBlurVCS: EXE_RTTI
// BSImagespaceShaderReflectionBlurVCS::GetShaderMacros, ShaderMacro, Set, symbol, value, g_macroName1b38e98, g_macroValue1b38e90, g_macroName1b32de0, g_macroValue1b331b8, g_macroName1b38ce0, g_macroName1b38cec, g_macroValue1a2da50, g_macroName1b38d10, g_macroValue18e2950: GUESS(low)
#pragma once

#include <cstddef>

// One preprocessor definition handed to the shader compiler; a list ends with an all-null entry.
struct ShaderMacro
{
    void Set(const char* a_name, const char* a_definition)
    {
        symbol = a_name;
        value = a_definition;
    }

    const char* symbol;
    const char* value;
};
static_assert(0x10 == sizeof(ShaderMacro), "two text pointers per macro");

// macro names and values the image keeps as text; named by address
extern const char g_macroName1b38e98[];
extern const char g_macroValue1b38e90[];
extern const char g_macroName1b32de0[];
extern const char g_macroValue1b331b8[];
extern const char g_macroName1b38ce0[];
extern const char g_macroName1b38cec[];
extern const char g_macroValue1a2da50[];
extern const char g_macroName1b38d10[];
extern const char g_macroValue18e2950[];

class BSImagespaceShaderReflectionBlurVCS
{
public:
    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);  // compared: 0x150b120
};
