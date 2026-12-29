// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; GetString is named after the reminder text it returns for an unknown index.
// 0x158cac0 Owner158cac0::GetString
// Adapted bodies: none; the Fallout 4 function of that name has only eight constants.
// CI hash: 0x158cac0 ?GetString@Owner158cac0@@SAPEBDI@Z
#include "Owner158cac0_158cac0.h"

// Returns the name of a shader constant, or a reminder text for an index that has none.
const char* Owner158cac0::GetString(unsigned int a_index)
{
    switch (a_index) {
    case 0:
        return kWorldViewProjName;
    case 1:
        return kWorldName;
    case 2:
        return kPreviousWorldName;
    case 3:
        return kQPosAdjustName;
    case 4:
        return kObjectUVName;
    case 5:
        return kNormalsScroll0Name;
    case 6:
        return kNormalsScroll1Name;
    case 7:
        return kNormalsScaleName;
    case 8:
        return kVSFogParamName;
    case 9:
        return kVSFogNearColorName;
    case 10:
        return kVSFogFarColorName;
    case 11:
        return kCellTexCoordOffsetName;
    default:
        return kNoWaterVertexConstantName;
    }
}
