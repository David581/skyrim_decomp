// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderHDRDownSample16LightAdapt: EXE_RTTI
// GetShaderMacros, ShaderMacro, Set, defineName, defineValue, ShaderMacroList, macros: GUESS(low)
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

class BSImagespaceShaderHDRDownSample16LightAdapt
{
public:
    ShaderMacroList GetShaderMacros() const;
};
