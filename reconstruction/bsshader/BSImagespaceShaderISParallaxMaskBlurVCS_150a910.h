// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISParallaxMaskBlurVCS: EXE_RTTI
// BSImagespaceShaderISParallaxMaskBlurVCS::GetShaderMacros, ShaderMacro, Set, symbol, value, kGridHeightName1b38e98, kGridHeightValue1b39268, kTapsName1b32de0, kTapsValue1b33310, kBlurScaleName1b38ce0, kBlurScaleValue18e2954, kSigmaName1b38cec, kSigmaValue1b3926c, kChannelCountName1b38d10, kOneValue19b3e74: GUESS(low)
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

extern const char kGridHeightName1b38e98[];
extern const char kGridHeightValue1b39268[];
extern const char kTapsName1b32de0[];
extern const char kTapsValue1b33310[];
extern const char kBlurScaleName1b38ce0[];
extern const char kBlurScaleValue18e2954[];
extern const char kSigmaName1b38cec[];
extern const char kSigmaValue1b3926c[];
extern const char kChannelCountName1b38d10[];
extern const char kOneValue19b3e74[];

class BSImagespaceShaderISParallaxMaskBlurVCS
{
public:
    // Fills a_macros with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* a_macros);
};
