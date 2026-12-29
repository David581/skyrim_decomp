// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142880000_e_o2.cpp:113
// GetWaterTechniqueName, a_technique, a_buffer, a_bufferSize, kWaterTechnique, kVertexColorTag, kNormalTexcoordTag, kVertexAlphaTag, kInteriorTag, kDisplacementTag, kCubemapTag, kReflectionTag, kRefractionTag, kDepthTag, kSpecularTag, kUnderwaterTag, kLodTag, kStencilTag, kSimpleTag: GUESS(low)
#pragma once

#include "bscore/Unlock118990.h"

#include <cstdint>

// The shader name and the short tags appended to it.
extern const char kWaterTechnique[];
extern const char kVertexColorTag[];
extern const char kNormalTexcoordTag[];
extern const char kVertexAlphaTag[];
extern const char kInteriorTag[];
extern const char kDisplacementTag[];
extern const char kCubemapTag[];
extern const char kReflectionTag[];
extern const char kRefractionTag[];
extern const char kDepthTag[];
extern const char kSpecularTag[];
extern const char kUnderwaterTag[];
extern const char kLodTag[];
extern const char kStencilTag[];
extern const char kSimpleTag[];

void GetWaterTechniqueName(std::uint32_t a_technique, char* a_buffer, std::uint32_t a_bufferSize);  // compared: 0x154f5b0
