// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderBrightPassBlur3: EXE_RTTI
// GetShaderMacros, ShaderMacro, Set, defineName, defineValue, ShaderMacroList, macros, kTapCountMacroName, kTapCount3Value, kBrightPassMacroName, kEmptyMacroValue, kColorRangeMacroName: GUESS(low)
#pragma once

// ShaderMacro: one preprocessor define handed to the shader compiler; a null name ends a list.
struct ShaderMacro
{
    void Set(const char* a_name, const char* a_value)
    {
        defineName = a_name;
        defineValue = a_value;
    }

    const char* defineName;   // 00
    const char* defineValue;  // 08
};

struct ShaderMacroList
{
    ShaderMacro macros[4];  // 00
};

// Define names and values in the image's read only data; only their addresses are used here.
extern const char kTapCountMacroName[];
extern const char kTapCount3Value[];
extern const char kBrightPassMacroName[];
extern const char kEmptyMacroValue[];
extern const char kColorRangeMacroName[];

class BSImagespaceShaderBrightPassBlur3
{
public:
    ShaderMacroList GetShaderMacros() const;
};
