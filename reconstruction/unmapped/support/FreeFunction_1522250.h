// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142820000_5_o2.cpp:36
// GetGrassShaderMacros, a_technique, a_macros, kVertexLitMacroName, kSlopeMacroName, kBillboardMacroName, kRenderDepthMacroName, kAlphaTestMacroName: GUESS(low)
#pragma once

#include "bsshader/BSImagespaceShaderBrightPassBlur13_1509e00.h"

#include <cstdint>

// The names of the definitions; every definition has an empty value.
extern const char kVertexLitMacroName[];
extern const char kSlopeMacroName[];
extern const char kBillboardMacroName[];
extern const char kRenderDepthMacroName[];
extern const char kAlphaTestMacroName[];

ShaderMacro* GetGrassShaderMacros(std::uint32_t a_technique, ShaderMacro* a_macros);  // compared: 0x1522250
