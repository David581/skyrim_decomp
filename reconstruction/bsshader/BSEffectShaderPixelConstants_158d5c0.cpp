// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x158d5c0 BSEffectShaderPixelConstants::GetString
// CI hash: 0x158d5c0 ?GetString@BSEffectShaderPixelConstants@@SAPEBDI@Z
// Adapted bodies: BSEffectShaderPixelConstants::GetString, from src/f4staging/f4blk_1428d0000_f_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSEffectShaderPixelConstants_158d5c0.h"

// Returns the name of a shader constant, or a reminder text for an index that has none.
const char* BSEffectShaderPixelConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 15:
        return kBaseColorName;
    case 16:
        return kBaseColorScaleName;
    case 0:
        return kPropertyColorName;
    case 1:
        return kAlphaTestRefName;
    case 2:
        return kMembraneRimColorName;
    case 3:
        return kMembraneVarsName;
    case 4:
        return kPLightPositionXName;
    case 5:
        return kPLightPositionYName;
    case 6:
        return kPLightPositionZName;
    case 7:
        return kPLightingRadiusInverseSquaredName;
    case 8:
        return kPLightColorRName;
    case 9:
        return kPLightColorGName;
    case 10:
        return kPLightColorBName;
    case 11:
        return kDLightColorName;
    case 13:
        return kCameraDataName;
    case 17:
        return kLightingInfluenceName;
    case 12:
        return kVPOSOffsetName;
    case 14:
        return kFilteringParamName;
    default:
        return kNoEffectPixelConstantName;
    }
}
