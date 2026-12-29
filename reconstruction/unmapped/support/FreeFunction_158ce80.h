// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_f_o2.cpp:911
// GetWaterShaderMacros, a_technique, a_macros, kWaterMacroName, kFogMacroName, kVertexColorMacroName, kNormalTexcoordMacroName, kReflectionsMacroName, kRefractionsMacroName, kDepthMacroName, kWadingMacroName, kInteriorMacroName, kVertexAlphaDepthMacroName, kCubemapMacroName, kFlowmapMacroName, kBlendNormalsMacroName, kUnderwaterMacroName, kLodMacroName, kStencilMacroName, kSimpleMacroName, kSpecularMacroName, kSpecularLightCountMacroName, gSpecularLightCountTexts: GUESS(low)
#pragma once

#include "bsshader/BSImagespaceShaderBrightPassBlur13_1509e00.h"

#include <cstdint>

// The names of the definitions; all but the light count have an empty value.
extern const char kWaterMacroName[];
extern const char kFogMacroName[];
extern const char kVertexColorMacroName[];
extern const char kNormalTexcoordMacroName[];
extern const char kReflectionsMacroName[];
extern const char kRefractionsMacroName[];
extern const char kDepthMacroName[];
extern const char kWadingMacroName[];
extern const char kInteriorMacroName[];
extern const char kVertexAlphaDepthMacroName[];
extern const char kCubemapMacroName[];
extern const char kFlowmapMacroName[];
extern const char kBlendNormalsMacroName[];
extern const char kUnderwaterMacroName[];
extern const char kLodMacroName[];
extern const char kStencilMacroName[];
extern const char kSimpleMacroName[];
extern const char kSpecularMacroName[];
extern const char kSpecularLightCountMacroName[];
extern const char* gSpecularLightCountTexts[8];  // the light count as text

ShaderMacro* GetWaterShaderMacros(std::uint32_t a_technique, ShaderMacro* a_macros);  // compared: 0x158ce80
