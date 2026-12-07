// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISParallaxMaskBlurHCS: EXE_RTTI
// BSImagespaceShaderISParallaxMaskBlurHCS::GetShaderMacros, ShaderMacro, Assign, symbol, value: GUESS(low)
// kMacroName1b38cd0, kMacroValue1b39268, kMacroName1b32de0, kMacroValue1b33310, kMacroName1b38ce0, kMacroValue18e2954, kMacroName1b38cec, kMacroValue1b3926c, kMacroName1b38d10, kMacroValue19b3e74, kMacroName1b39270, kMacroValue1b58020: GUESS(low)
#pragma once

// One preprocessor definition handed to the shader compiler; a list ends with an all-null entry.
struct ShaderMacro
{
    void Assign(const char* macroName, const char* macroValue)
    {
        symbol = macroName;
        value = macroValue;
    }

    // 00
    const char* symbol;
    // 08
    const char* value;
};
static_assert(0x10 == sizeof(ShaderMacro), "a macro is a name pointer and a value pointer");

extern const char kMacroName1b38cd0[];
extern const char kMacroValue1b39268[];
extern const char kMacroName1b32de0[];
extern const char kMacroValue1b33310[];
extern const char kMacroName1b38ce0[];
extern const char kMacroValue18e2954[];
extern const char kMacroName1b38cec[];
extern const char kMacroValue1b3926c[];
extern const char kMacroName1b38d10[];
extern const char kMacroValue19b3e74[];
extern const char kMacroName1b39270[];
extern const char kMacroValue1b58020[];

class BSImagespaceShaderISParallaxMaskBlurHCS
{
public:
    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
