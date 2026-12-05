// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISVolumetricLightingBlurHCS: EXE_RTTI
// BSImagespaceShaderISVolumetricLightingBlurHCS::GetShaderMacros, ShaderMacro, Assign, symbol, value: GUESS(low)
// kGridWidthName1b38cd0, kGridWidthValue1b38cc8, kTapsName1b32de0, kTapsValue1a2da58, kBlurScaleName1b38ce0, kBlurScaleValue1a2da5c, kSigmaName1b38cec, kChannelCountValue1a2da54, kDepthThresholdName1b38d00, kDepthThresholdValue1b38cf4, kChannelCountName1b38d10, kOneValue19b3e74, kEarlyRejectName1b38d28, kEmptyValue1b58020: GUESS(low)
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

extern const char kGridWidthName1b38cd0[];
extern const char kGridWidthValue1b38cc8[];
extern const char kTapsName1b32de0[];
extern const char kTapsValue1a2da58[];
extern const char kBlurScaleName1b38ce0[];
extern const char kBlurScaleValue1a2da5c[];
extern const char kSigmaName1b38cec[];
extern const char kChannelCountValue1a2da54[];
extern const char kDepthThresholdName1b38d00[];
extern const char kDepthThresholdValue1b38cf4[];
extern const char kChannelCountName1b38d10[];
extern const char kOneValue19b3e74[];
extern const char kEarlyRejectName1b38d28[];
extern const char kEmptyValue1b58020[];

class BSImagespaceShaderISVolumetricLightingBlurHCS
{
public:
    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
