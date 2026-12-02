// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1536c70 TESImageSpace::SetBaseData
#include "TESImageSpace_1536c70.h"

// Linearly interpolate all 20 floats of ImageSpaceBaseData from a_from to a_to by a_t.
void TESImageSpace::SetBaseData(ImageSpaceBaseData* a_out, const ImageSpaceBaseData* a_from, const ImageSpaceBaseData* a_to, float a_t)
{
    const float inv = 1.0f - a_t;
    a_out->hdr.eyeAdaptSpeed = inv * a_from->hdr.eyeAdaptSpeed + a_t * a_to->hdr.eyeAdaptSpeed;
    a_out->hdr.bloomBlurRadius = inv * a_from->hdr.bloomBlurRadius + a_t * a_to->hdr.bloomBlurRadius;
    a_out->hdr.bloomThreshold = inv * a_from->hdr.bloomThreshold + a_t * a_to->hdr.bloomThreshold;
    a_out->hdr.bloomScale = inv * a_from->hdr.bloomScale + a_t * a_to->hdr.bloomScale;
    a_out->hdr.receiveBloomThreshold = inv * a_from->hdr.receiveBloomThreshold + a_t * a_to->hdr.receiveBloomThreshold;
    a_out->hdr.white = inv * a_from->hdr.white + a_t * a_to->hdr.white;
    a_out->hdr.sunlightScale = inv * a_from->hdr.sunlightScale + a_t * a_to->hdr.sunlightScale;
    a_out->hdr.skyScale = inv * a_from->hdr.skyScale + a_t * a_to->hdr.skyScale;
    a_out->hdr.eyeAdaptStrength = inv * a_from->hdr.eyeAdaptStrength + a_t * a_to->hdr.eyeAdaptStrength;
    a_out->cinematic.saturation = inv * a_from->cinematic.saturation + a_t * a_to->cinematic.saturation;
    a_out->cinematic.brightness = inv * a_from->cinematic.brightness + a_t * a_to->cinematic.brightness;
    a_out->cinematic.contrast = inv * a_from->cinematic.contrast + a_t * a_to->cinematic.contrast;
    a_out->tint.amount = inv * a_from->tint.amount + a_t * a_to->tint.amount;
    a_out->tint.color.red = inv * a_from->tint.color.red + a_t * a_to->tint.color.red;
    a_out->tint.color.green = inv * a_from->tint.color.green + a_t * a_to->tint.color.green;
    a_out->tint.color.blue = inv * a_from->tint.color.blue + a_t * a_to->tint.color.blue;
    a_out->depthOfField.strength = inv * a_from->depthOfField.strength + a_t * a_to->depthOfField.strength;
    a_out->depthOfField.distance = inv * a_from->depthOfField.distance + a_t * a_to->depthOfField.distance;
    a_out->depthOfField.range = inv * a_from->depthOfField.range + a_t * a_to->depthOfField.range;
    a_out->depthOfField.unk4C = inv * a_from->depthOfField.unk4C + a_t * a_to->depthOfField.unk4C;
}
