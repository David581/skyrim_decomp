// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISParallaxMaskBlurHCS: EXE_RTTI
// BSImagespaceShaderISParallaxMaskBlurHCS::GetShaderMacros, ShaderMacro, Assign, symbol, value: GUESS(low)
// kGridWidthName1b38cd0, kGridWidthValue1b39268, kTapsName1b32de0, kTapsValue1b33310, kBlurScaleName1b38ce0, kBlurScaleValue18e2954, kSigmaName1b38cec, kSigmaValue1b3926c, kChannelCountName1b38d10, kOneValue19b3e74, kAlphaInputName1b39270, kEmptyValue1b58020: GUESS(low)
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
extern const char kGridWidthValue1b39268[];
extern const char kTapsName1b32de0[];
extern const char kTapsValue1b33310[];
extern const char kBlurScaleName1b38ce0[];
extern const char kBlurScaleValue18e2954[];
extern const char kSigmaName1b38cec[];
extern const char kSigmaValue1b3926c[];
extern const char kChannelCountName1b38d10[];
extern const char kOneValue19b3e74[];
extern const char kAlphaInputName1b39270[];
extern const char kEmptyValue1b58020[];

class BSImagespaceShaderISParallaxMaskBlurHCS
{
public:
    // Fills macroList with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
