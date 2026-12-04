// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderHDRDownSample16LumClamp, GetShaderDefines, ShaderDefine, Set, name, value, ShaderDefineList, defines, kDownSampleMacroName, kDownSample16Value, kLumClampMacroName, kEmptyMacroValue, kLumMacroName: GUESS(low)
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
extern const char kDownSampleMacroName[];
extern const char kDownSample16Value[];
extern const char kLumClampMacroName[];
extern const char kEmptyMacroValue[];
extern const char kLumMacroName[];

class BSImagespaceShaderHDRDownSample16LumClamp
{
public:
    ShaderDefineList GetShaderDefines() const;  // compared: 0x150a2b0
};
