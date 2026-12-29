// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428b0000_d_o2.cpp:284
// BSLightingShaderVertexConstants, GetString: OBSERVED; the reminder text for an unknown index names this function
// a_index, kWorldName, kPreviousWorldName, kBonesName, kEyePositionName, kLandBlendParamsName, kTexcoordOffsetName, kTreeParamsName, kWindTimersName, kIndexScaleName, kHighDetailRangeName, kFogParamName, kFogNearColorName, kFogFarColorName, kTextureProjName, kLeftEyeCenterName, kRightEyeCenterName, kWorldMapOverlayParametersName, kNoLightingVertexConstantName: GUESS(low)
#pragma once

#include <cstdint>

// The names of the constants, and the reminder text that stands for an index without a name.
extern const char kWorldName[];
extern const char kPreviousWorldName[];
extern const char kBonesName[];
extern const char kEyePositionName[];
extern const char kLandBlendParamsName[];
extern const char kTexcoordOffsetName[];
extern const char kTreeParamsName[];
extern const char kWindTimersName[];
extern const char kIndexScaleName[];
extern const char kHighDetailRangeName[];
extern const char kFogParamName[];
extern const char kFogNearColorName[];
extern const char kFogFarColorName[];
extern const char kTextureProjName[];
extern const char kLeftEyeCenterName[];
extern const char kRightEyeCenterName[];
extern const char kWorldMapOverlayParametersName[];
extern const char kNoLightingVertexConstantName[];

class BSLightingShaderVertexConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x1588e60
};
