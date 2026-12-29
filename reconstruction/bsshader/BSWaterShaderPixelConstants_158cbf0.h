// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_f_o2.cpp:775
// BSWaterShaderPixelConstants, GetString: OBSERVED; the reminder text for an unknown index names this function
// a_index, kTextureProjName, kShallowColorName, kDeepColorName, kReflectionColorName, kFresnelRIName, kBlendRadiusName, kPosAdjustName, kReflectPlaneName, kCameraDataName, kProjDataName, kVarAmountsName, kFogParamName, kFogNearColorName, kFogFarColorName, kSunDirName, kSunColorName, kNumLightsName, kLightPosName, kLightColorName, kWaterParamsName, kDepthControlName, kSSRParamsName, kSSRParams2Name, kNormalsAmplitudeName, kVPOSOffsetName, kNoWaterPixelConstantName: GUESS(low)
#pragma once

#include <cstdint>

// The names of the constants, and the reminder text that stands for an index without a name.
extern const char kTextureProjName[];
extern const char kShallowColorName[];
extern const char kDeepColorName[];
extern const char kReflectionColorName[];
extern const char kFresnelRIName[];
extern const char kBlendRadiusName[];
extern const char kPosAdjustName[];
extern const char kReflectPlaneName[];
extern const char kCameraDataName[];
extern const char kProjDataName[];
extern const char kVarAmountsName[];
extern const char kFogParamName[];
extern const char kFogNearColorName[];
extern const char kFogFarColorName[];
extern const char kSunDirName[];
extern const char kSunColorName[];
extern const char kNumLightsName[];
extern const char kLightPosName[];
extern const char kLightColorName[];
extern const char kWaterParamsName[];
extern const char kDepthControlName[];
extern const char kSSRParamsName[];
extern const char kSSRParams2Name[];
extern const char kNormalsAmplitudeName[];
extern const char kVPOSOffsetName[];
extern const char kNoWaterPixelConstantName[];

class BSWaterShaderPixelConstants
{
public:
    static const char* GetString(std::uint32_t a_index);  // compared: 0x158cbf0
};
