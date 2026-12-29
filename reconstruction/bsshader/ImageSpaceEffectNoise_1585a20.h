// Source exposure: mixed (sibling names, CrashLogger PDB names, community declarations and run-time type information through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows the merged bsshader/ImageSpaceEffectNoise_1585aa0.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceEffectNoise, p, bIsLoaded, kPermutation: from bsshader/ImageSpaceEffectNoise_15851f0.h, labelled there
// ImageSpaceEffectNoise_1585a20: STANDIN GUESS(low); ImageSpaceEffectNoise with one more function than the merged view declares
// Function1585a20: GUESS(low); the name that the merged callers use for this function
// g_frameSeconds20d68d4: GUESS(low); the name already used in gamebryo/nimain/BSFadeNode.h
// seed, offset, i: GUESS(low)
#pragma once

#include <cstdint>

#include "ImageSpaceEffectNoise_15851f0.h"

extern float g_frameSeconds20d68d4;  // 0x20d68d4; the length of the frame

// The merged view of the class has the permutation table and the loaded flag but not the function that sets them.
class ImageSpaceEffectNoise_1585a20 : public ImageSpaceEffectNoise
{
public:
    void Function1585a20();  // compared: 0x1585a20
};
