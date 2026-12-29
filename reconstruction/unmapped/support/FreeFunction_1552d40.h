// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142870000_b_o2.cpp:420
// GetSkyTechniqueName, a_technique, a_buffer, a_bufferSize, kSkySunOccludeTechnique, kSkySunGlareTechnique, kSkyMoonAndStarsMaskTechnique, kSkyStarsTechnique, kSkyCloudsTechnique, kSkyCloudsLerpTechnique, kSkyCloudsFadeTechnique, kSkyTextureTechnique, kSkyTechnique: GUESS(low)
#pragma once

#include "bscore/Unlock118990.h"

#include <cstdint>

// The technique names; each is passed as a format without arguments.
extern const char kSkySunOccludeTechnique[];
extern const char kSkySunGlareTechnique[];
extern const char kSkyMoonAndStarsMaskTechnique[];
extern const char kSkyStarsTechnique[];
extern const char kSkyCloudsTechnique[];
extern const char kSkyCloudsLerpTechnique[];
extern const char kSkyCloudsFadeTechnique[];
extern const char kSkyTextureTechnique[];
extern const char kSkyTechnique[];

void GetSkyTechniqueName(std::uint32_t a_technique, char* a_buffer, std::uint32_t a_bufferSize);  // compared: 0x1552d40
