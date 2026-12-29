// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1588e60 BSLightingShaderVertexConstants::GetString
// CI hash: 0x1588e60 ?GetString@BSLightingShaderVertexConstants@@SAPEBDI@Z
// Adapted bodies: BSLightingShaderVertexConstants::GetString, from src/f4staging/f4blk_1428b0000_d_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSLightingShaderVertexConstants_1588e60.h"

// Returns the name of a shader constant, or a reminder text for an index that has none.
const char* BSLightingShaderVertexConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return kWorldName;
    case 1:
        return kPreviousWorldName;
    case 16:
        return kBonesName;
    case 2:
        return kEyePositionName;
    case 3:
        return kLandBlendParamsName;
    case 11:
        return kTexcoordOffsetName;
    case 4:
        return kTreeParamsName;
    case 5:
        return kWindTimersName;
    case 7:
        return kIndexScaleName;
    case 12:
        return kHighDetailRangeName;
    case 13:
        return kFogParamName;
    case 14:
        return kFogNearColorName;
    case 15:
        return kFogFarColorName;
    case 6:
        return kTextureProjName;
    case 9:
        return kLeftEyeCenterName;
    case 10:
        return kRightEyeCenterName;
    case 8:
        return kWorldMapOverlayParametersName;
    default:
        return kNoLightingVertexConstantName;
    }
}
