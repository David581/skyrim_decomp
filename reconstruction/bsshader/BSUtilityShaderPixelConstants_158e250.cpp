// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x158e250 BSUtilityShaderPixelConstants::GetString
// CI hash: 0x158e250 ?GetString@BSUtilityShaderPixelConstants@@SAPEBDI@Z
// Adapted bodies: BSUtilityShaderPixelConstants::GetString, from src/f4staging/f4blk_142910000_b_o2.cpp of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSUtilityShaderPixelConstants_158e250.h"

// Returns the name of a shader constant, or a reminder text for an index that has none.
const char* BSUtilityShaderPixelConstants::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return kAlphaTestRefName;
    case 1:
        return kRefractionPowerName;
    case 2:
        return kDebugColorName;
    case 3:
        return kBaseColorName;
    case 4:
        return kPropertyColorName;
    case 11:
        return kEndSplitDistancesName;
    case 12:
        return kStartSplitDistancesName;
    case 13:
        return kFocusShadowFadeParamName;
    case 5:
        return kFocusShadowMapProjName;
    case 6:
        return kShadowMapProjName;
    case 7:
        return kShadowSampleParamName;
    case 8:
        return kShadowLightParamName;
    case 9:
        return kShadowFadeParamName;
    case 10:
        return kVPOSOffsetName;
    default:
        return kNoUtilityPixelConstantName;
    }
}
