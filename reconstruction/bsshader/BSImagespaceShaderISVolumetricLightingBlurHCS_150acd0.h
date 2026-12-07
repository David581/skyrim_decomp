// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISVolumetricLightingBlurHCS: EXE_RTTI
// BSImagespaceShaderISVolumetricLightingBlurHCS::GetShaderMacros, ShaderMacro, Assign, symbol, value: GUESS(low)
// kMacroName1b38cd0, kMacroValue1b38cc8, kMacroName1b32de0, kMacroValue1a2da58, kMacroName1b38ce0, kMacroValue1a2da5c, kMacroName1b38cec, kMacroValue1a2da54, kMacroName1b38d00, kMacroValue1b38cf4, kMacroName1b38d10, kMacroValue19b3e74, kMacroName1b38d28, kMacroValue1b58020: GUESS(low)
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
extern const char kMacroValue1b38cc8[];
extern const char kMacroName1b32de0[];
extern const char kMacroValue1a2da58[];
extern const char kMacroName1b38ce0[];
extern const char kMacroValue1a2da5c[];
extern const char kMacroName1b38cec[];
extern const char kMacroValue1a2da54[];
extern const char kMacroName1b38d00[];
extern const char kMacroValue1b38cf4[];
extern const char kMacroName1b38d10[];
extern const char kMacroValue19b3e74[];
extern const char kMacroName1b38d28[];
extern const char kMacroValue1b58020[];

class BSImagespaceShaderISVolumetricLightingBlurHCS
{
public:
    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
