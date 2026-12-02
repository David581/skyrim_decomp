// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original reconstruction from the pinned image listing; community names as labelled in TESImageSpace_2a6650.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a6650 TESImageSpace::InitializeData
#include "TESImageSpace_2a6650.h"

// Initialize default HDR, cinematic, tint, and depth-of-field parameters.
void TESImageSpace::InitializeData()
{
    data.hdr.eyeAdaptSpeed = 3.0f;
    data.hdr.bloomBlurRadius = 7.0f;
    data.hdr.bloomThreshold = 0.6f;
    data.hdr.bloomScale = 0.5f;
    data.hdr.receiveBloomThreshold = 0.15f;
    data.hdr.white = 0.15f;
    data.hdr.skyScale = 1.5f;
    data.hdr.sunlightScale = 1.8f;
    data.hdr.eyeAdaptStrength = 3.0f;
    data.cinematic.saturation = 0.9f;
    data.cinematic.brightness = 1.5f;
    data.cinematic.contrast = 1.1f;

    ImageSpaceBaseData::Tint::ColorF& color = data.tint.color;
    data.tint.amount = 0.0f;
    color.red = 0.0f;
    color.green = 0.0f;
    color.blue = 0.0f;

    ImageSpaceBaseData::DepthOfField& dof = data.depthOfField;
    dof.strength = 0.0f;
    dof.distance = 0.0f;
    dof.range = 0.0f;
}
