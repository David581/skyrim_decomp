// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderISParallaxMaskBlurVCS: EXE_RTTI
// BSImagespaceShaderISParallaxMaskBlurVCS::GetShaderMacros, ShaderMacro, Set, symbol, value, kGridSizeYMacroName, kGridSizeY900Value, kTapCountMacroName, kTapCount11Value, kBlurScaleMacroName, kBlurScale8Value, kBlurSigmaMacroName, kBlurSigma18Value, kOutputChannelCountMacroName, kSingleChannelValue: GUESS(low)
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

extern const char kGridSizeYMacroName[];
extern const char kGridSizeY900Value[];
extern const char kTapCountMacroName[];
extern const char kTapCount11Value[];
extern const char kBlurScaleMacroName[];
extern const char kBlurScale8Value[];
extern const char kBlurSigmaMacroName[];
extern const char kBlurSigma18Value[];
extern const char kOutputChannelCountMacroName[];
extern const char kSingleChannelValue[];

class BSImagespaceShaderISParallaxMaskBlurVCS
{
public:
    // Fills a_macros with this shader's definitions and the terminating entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* a_macros);
};
