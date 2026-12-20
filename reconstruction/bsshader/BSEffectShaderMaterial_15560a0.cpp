// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15560a0 BSEffectShaderMaterial::ctor
// Adapted bodies: none
#include "BSEffectShaderMaterial_15560a0.h"

BSEffectShaderMaterial::BSEffectShaderMaterial() :
    BSShaderMaterial(),
    falloffStartAngle(0.0f),
    falloffStopAngle(0.0f),
    falloffStartOpacity(0.0f),
    falloffStopOpacity(0.0f),
    baseColor(g_defaultBaseColor),
    sourceTexture(g_defaultTexture),
    greyscaleTexture(g_defaultTexture),
    softFalloffDepth(100.0f),
    baseColorScale(1.0f),
    sourceTexturePath(),
    greyscaleTexturePath(),
    effectClampMode(3),
    unk81(0xFF)
{
}
