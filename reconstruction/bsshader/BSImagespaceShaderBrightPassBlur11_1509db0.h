// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderBrightPassBlur11, GetShaderDefines, ShaderDefine, Set, name, value, ShaderDefineList, defines, kTapCountMacroName, kTapCount11Value, kBrightPassMacroName, kEmptyMacroValue, kColorRangeMacroName: GUESS(low)
#pragma once

// ShaderDefine: one preprocessor define handed to the shader compiler; a null name ends a list.
struct ShaderDefine
{
    void Set(const char* a_name, const char* a_value)
    {
        name = a_name;
        value = a_value;
    }

    const char* name;   // 00
    const char* value;  // 08
};

struct ShaderDefineList
{
    ShaderDefine defines[4];  // 00
};

// Define names and values in the image's read only data; only their addresses are used here.
extern const char kTapCountMacroName[];
extern const char kTapCount11Value[];
extern const char kBrightPassMacroName[];
extern const char kEmptyMacroValue[];
extern const char kColorRangeMacroName[];

class BSImagespaceShaderBrightPassBlur11
{
public:
    ShaderDefineList GetShaderDefines() const;  // compared: 0x1509db0
};
