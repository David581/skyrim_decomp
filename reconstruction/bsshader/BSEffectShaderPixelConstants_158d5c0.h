// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_f_o2.cpp:211
// BSEffectShaderPixelConstants, GetString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_index, kBaseColorName, kBaseColorScaleName, kPropertyColorName, kAlphaTestRefName, kMembraneRimColorName, kMembraneVarsName, kPLightPositionXName, kPLightPositionYName, kPLightPositionZName, kPLightingRadiusInverseSquaredName, kPLightColorRName, kPLightColorGName, kPLightColorBName, kDLightColorName, kCameraDataName, kLightingInfluenceName, kVPOSOffsetName, kFilteringParamName, kNoEffectPixelConstantName: GUESS(low)
#pragma once

#include <cstdint>

// The names of the constants, and the reminder text that stands for an index without a name.
extern const char kBaseColorName[];
extern const char kBaseColorScaleName[];
extern const char kPropertyColorName[];
extern const char kAlphaTestRefName[];
extern const char kMembraneRimColorName[];
extern const char kMembraneVarsName[];
extern const char kPLightPositionXName[];
extern const char kPLightPositionYName[];
extern const char kPLightPositionZName[];
extern const char kPLightingRadiusInverseSquaredName[];
extern const char kPLightColorRName[];
extern const char kPLightColorGName[];
extern const char kPLightColorBName[];
extern const char kDLightColorName[];
extern const char kCameraDataName[];
extern const char kLightingInfluenceName[];
extern const char kVPOSOffsetName[];
extern const char kFilteringParamName[];
extern const char kNoEffectPixelConstantName[];

class BSEffectShaderPixelConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x158d5c0
};
