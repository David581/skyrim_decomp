// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x158cbf0 BSWaterShaderPixelConstants::GetString
// CI hash: 0x158cbf0 ?GetString@BSWaterShaderPixelConstants@@SAPEBDI@Z
// Adapted bodies: BSWaterShaderPixelConstants::GetString, from src/f4staging/f4blk_1428d0000_f_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSWaterShaderPixelConstants_158cbf0.h"

// Returns the name of a shader constant, or a reminder text for an index that has none.
const char* BSWaterShaderPixelConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return kTextureProjName;
    case 1:
        return kShallowColorName;
    case 2:
        return kDeepColorName;
    case 3:
        return kReflectionColorName;
    case 4:
        return kFresnelRIName;
    case 5:
        return kBlendRadiusName;
    case 6:
        return kPosAdjustName;
    case 7:
        return kReflectPlaneName;
    case 8:
        return kCameraDataName;
    case 9:
        return kProjDataName;
    case 10:
        return kVarAmountsName;
    case 11:
        return kFogParamName;
    case 12:
        return kFogNearColorName;
    case 13:
        return kFogFarColorName;
    case 14:
        return kSunDirName;
    case 15:
        return kSunColorName;
    case 16:
        return kNumLightsName;
    case 17:
        return kLightPosName;
    case 18:
        return kLightColorName;
    case 19:
        return kWaterParamsName;
    case 20:
        return kDepthControlName;
    case 21:
        return kSSRParamsName;
    case 22:
        return kSSRParams2Name;
    case 23:
        return kNormalsAmplitudeName;
    case 24:
        return kVPOSOffsetName;
    default:
        return kNoWaterPixelConstantName;
    }
}
