// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderBrightPassBlur13: EXE_RTTI
// BSImagespaceShaderBrightPassBlur13::GetShaderMacros, ShaderMacro, Set, symbol, value, kTapCountMacroName, kTapCount13Value, kBrightPassMacroName, kEmptyMacroValue, kColorRangeMacroName: GUESS(low)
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

extern const char kTapCountMacroName[];
extern const char kTapCount13Value[];
extern const char kBrightPassMacroName[];
extern const char kEmptyMacroValue[];
extern const char kColorRangeMacroName[];

class BSImagespaceShaderBrightPassBlur13
{
public:
    // Fills a_macros with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* a_macros);
};
