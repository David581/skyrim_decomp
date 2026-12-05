// Source exposure: mixed (class names from the image's RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5289d0 TESWaterDisplacement::~TESWaterDisplacement
// Cookbook: 0x5289d0 29
// Adapted bodies: none in this file; the header states which of its bodies resemble community code.
#include "TESWaterDisplacement_5289d0.h"

TESWaterDisplacement::~TESWaterDisplacement()
{
    if (g_waterSystem21a05e8) {
        g_waterSystem21a05e8->displacementRoot->DetachDisplacement(displacementGeometry._ptr);
    }
    displacementGeometry = nullptr;
}
