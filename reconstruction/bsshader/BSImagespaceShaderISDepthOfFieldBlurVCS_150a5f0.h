// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISDepthOfFieldBlurVCS: EXE_RTTI
// BSImagespaceShaderISDepthOfFieldBlurVCS::GetShaderMacros, ShaderMacro, Assign, symbol, value: GUESS(low)
// kGridHeightName1b38e98, kGridHeightValue1b39658, kTapsName1b32de0, kTapsValue1a2da58, kBlurScaleName1b38ce0, kOneValue19b3e74, kSigmaName1b38cec, kDepthThresholdName1b38d00, kDepthThresholdValue1b3950c, kChannelCountName1b38d10, kChannelCountValue1a2da54: GUESS(low)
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

extern const char kGridHeightName1b38e98[];
extern const char kGridHeightValue1b39658[];
extern const char kTapsName1b32de0[];
extern const char kTapsValue1a2da58[];
extern const char kBlurScaleName1b38ce0[];
extern const char kOneValue19b3e74[];
extern const char kSigmaName1b38cec[];
extern const char kDepthThresholdName1b38d00[];
extern const char kDepthThresholdValue1b3950c[];
extern const char kChannelCountName1b38d10[];
extern const char kChannelCountValue1a2da54[];

class BSImagespaceShaderISDepthOfFieldBlurVCS
{
public:
    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
