// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderHDRDownSample4RGB2Lum: EXE_RTTI
// BSImagespaceShaderHDRDownSample4RGB2Lum::GetShaderMacros, ShaderMacro, Set, symbol, value, kDownSampleMacroName, kDownSample4Value, kSecondMacroName, kEmptyMacroValue, kRgbToLumMacroName: GUESS(low)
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

    const char* symbol;  // 00
    const char* value;   // 08
};
static_assert(0x10 == sizeof(ShaderMacro), "two text pointers per macro");

extern const char kDownSampleMacroName[];
extern const char kDownSample4Value[];
extern const char kSecondMacroName[];
extern const char kEmptyMacroValue[];
extern const char kRgbToLumMacroName[];

class BSImagespaceShaderHDRDownSample4RGB2Lum
{
public:
    // Fills a_macros with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* a_macros);
};
