// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISVolumetricLightingBlurVCS: EXE_RTTI
// BSImagespaceShaderISVolumetricLightingBlurVCS::GetShaderMacros, ShaderMacro, Set, symbol, value, kMacroName1b38e98, kMacroValue1b38e90, kMacroName1b32de0, kMacroValue1a2da58, kMacroName1b38ce0, kMacroValue1a2da5c, kMacroName1b38cec, kMacroValue1a2da54, kMacroName1b38d00, kMacroValue1b38cf4, kMacroName1b38d10, kMacroValue19b3e74, kMacroName1b38d28, kMacroValue1b58020: GUESS(low)
#pragma once

// One preprocessor definition handed to the shader compiler; a list ends with an all-null entry.
struct ShaderMacro
{
    void Set(const char* a_name, const char* a_definition)
    {
        symbol = a_name;
        value = a_definition;
    }

    const char* symbol;  // 00
    const char* value;   // 08
};
static_assert(0x10 == sizeof(ShaderMacro), "two text pointers per macro");

// Macro names and values of this shader, named by role and image position.
extern const char kMacroName1b38e98[];
extern const char kMacroValue1b38e90[];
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

class BSImagespaceShaderISVolumetricLightingBlurVCS
{
public:
    // Fills the list with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macros);
};
