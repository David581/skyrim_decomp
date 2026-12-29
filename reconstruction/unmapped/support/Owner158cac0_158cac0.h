// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; GetString is named after the reminder text it returns for an unknown index.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_f_o2.cpp:691 resembles GetString (opened while the names were corrected; nothing was adapted from it; CC0-1.0)
// GetString: OBSERVED; the reminder text names this function
// Owner158cac0: GUESS(low) STANDIN; the reminder text calls the owner BSWaterShaderVertexConstants, the name here follows the file
// a_index, kWorldViewProjName, kWorldName, kPreviousWorldName, kQPosAdjustName, kObjectUVName, kNormalsScroll0Name, kNormalsScroll1Name, kNormalsScaleName, kVSFogParamName, kVSFogNearColorName, kVSFogFarColorName, kCellTexCoordOffsetName, kNoWaterVertexConstantName: GUESS(low)
#pragma once

// The names of the constants.
extern const char kWorldViewProjName[];
extern const char kWorldName[];
extern const char kPreviousWorldName[];
extern const char kQPosAdjustName[];
extern const char kObjectUVName[];
extern const char kNormalsScroll0Name[];
extern const char kNormalsScroll1Name[];
extern const char kNormalsScaleName[];
extern const char kVSFogParamName[];
extern const char kVSFogNearColorName[];
extern const char kVSFogFarColorName[];
extern const char kCellTexCoordOffsetName[];
// The reminder text that stands for an index without a name.
extern const char kNoWaterVertexConstantName[];

// Stands for BSWaterShaderVertexConstants, the vertex constants of the water shader.
class Owner158cac0
{
public:
    // Returns the name of a shader constant, or a reminder text for an index that has none.
    static const char* GetString(unsigned int a_index);
};
