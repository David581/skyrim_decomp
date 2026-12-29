// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142910000_b_o2.cpp:85
// BSUtilityShaderPixelConstants, GetString: OBSERVED; the reminder text for an unknown index names this function
// a_index, kAlphaTestRefName, kRefractionPowerName, kDebugColorName, kBaseColorName, kPropertyColorName, kEndSplitDistancesName, kStartSplitDistancesName, kFocusShadowFadeParamName, kFocusShadowMapProjName, kShadowMapProjName, kShadowSampleParamName, kShadowLightParamName, kShadowFadeParamName, kVPOSOffsetName, kNoUtilityPixelConstantName: GUESS(low)
#pragma once

#include <cstdint>

// The names of the constants, and the reminder text that stands for an index without a name.
extern const char kAlphaTestRefName[];
extern const char kRefractionPowerName[];
extern const char kDebugColorName[];
extern const char kBaseColorName[];
extern const char kPropertyColorName[];
extern const char kEndSplitDistancesName[];
extern const char kStartSplitDistancesName[];
extern const char kFocusShadowFadeParamName[];
extern const char kFocusShadowMapProjName[];
extern const char kShadowMapProjName[];
extern const char kShadowSampleParamName[];
extern const char kShadowLightParamName[];
extern const char kShadowFadeParamName[];
extern const char kVPOSOffsetName[];
extern const char kNoUtilityPixelConstantName[];

class BSUtilityShaderPixelConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x158e250
};
