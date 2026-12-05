// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderReflectionBlurHCS: EXE_RTTI
// BSImagespaceShaderReflectionBlurHCS::GetShaderMacros, ShaderMacro, Set, symbol, value: GUESS(low)
// kReflBlurGridWidthName, kReflBlurGridWidthValue, kReflBlurTapCountName, kReflBlurTapCountValue, kReflBlurScaleName, kReflBlurTwoValue, kReflBlurSigmaName, kReflBlurChannelCountName, kReflBlurChannelCountValue: GUESS(low)
#pragma once

#include <cstddef>

// One preprocessor definition for the shader compiler; the list closes with an all-null entry.
struct ShaderMacro
{
    void Set(const char* macroName, const char* definition)
    {
        symbol = macroName;
        value = definition;
    }

    const char* symbol;
    const char* value;
};
static_assert(0x10 == sizeof(ShaderMacro), "a macro is a name and a definition");

extern const char kReflBlurGridWidthName[];
extern const char kReflBlurGridWidthValue[];
extern const char kReflBlurTapCountName[];
extern const char kReflBlurTapCountValue[];
extern const char kReflBlurScaleName[];
extern const char kReflBlurTwoValue[];
extern const char kReflBlurSigmaName[];
extern const char kReflBlurChannelCountName[];
extern const char kReflBlurChannelCountValue[];

class BSImagespaceShaderReflectionBlurHCS
{
public:
    // Writes the horizontal reflection blur compute shader's definitions and the closing entry.
    ShaderMacro* GetShaderMacros(ShaderMacro* macroList);
};
