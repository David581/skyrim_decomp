// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderReflectionBlurHCS: EXE_RTTI
// BSImagespaceShaderReflectionBlurHCS::GetShaderMacros, ShaderMacro, Set, symbol, value: GUESS(low)
// kMacroName1b38cd0, kMacroValue1b38cc8, kMacroName1b32de0, kMacroValue1b331b8, kMacroName1b38ce0, kMacroValue1a2da50, kMacroName1b38cec, kMacroName1b38d10, kMacroValue18e2950: GUESS(low)
#pragma once

#include <cstddef>

// One preprocessor definition for the shader compiler; the list closes with an all-null entry.
struct ShaderMacro
{
    void Set(const char* macroName, const char* definition)
    {
        symbol = macroName;
        value = definition;
    }

    const char* symbol;
    const char* value;
};
static_assert(0x10 == sizeof(ShaderMacro), "a macro is a name and a definition");

extern const char kMacroName1b38cd0[];
extern const char kMacroValue1b38cc8[];
extern const char kMacroName1b32de0[];
extern const char kMacroValue1b331b8[];
extern const char kMacroName1b38ce0[];
extern const char kMacroValue1a2da50[];
extern const char kMacroName1b38cec[];
extern const char kMacroName1b38d10[];
extern const char kMacroValue18e2950[];

class BSImagespaceShaderReflectionBlurHCS
{
public:
    // Writes the horizontal reflection blur compute shader's definitions and the closing entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
