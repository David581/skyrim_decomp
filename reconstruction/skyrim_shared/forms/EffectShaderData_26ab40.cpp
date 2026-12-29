// Source exposure: mixed (community declarations; sibling source fnv_decomp; the pinned image listing).
// Code origin: adapted from the cited sibling body; the settings it lacks are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseffectshader.cpp:24
// 0x26ab40 EffectShaderData::Initialize
// CI hash: 0x26ab40 ?Initialize@EffectShaderData@@QEAAXXZ
// Adapted bodies: EffectShaderData::Initialize follows the cited function of momusdigital/fnv_decomp@2b07cb3e (CC0-1.0).
#include "EffectShaderData_26ab40.h"

#include <cstring>

// All three colour channels at their highest value.
static constexpr std::uint32_t kWhite = 0xFFFFFF;

// Gives every setting the value a new effect shader starts with.
void EffectShaderData::Initialize()
{
    unk00 = 0;
    membraneShaderSourceBlendMode = D3DBLEND::kSrcAlpha;
    membraneShaderBlendOperation = D3DBLENDOP::kAdd;
    membraneShaderZTestFunction = D3DCMPFUNC::kEqual;
    fillTextureEffectColorKey1 = 0;
    fillTextureEffectColorKey2 = 0;
    fillTextureEffectColorKey3 = 0;
    fillTextureEffectColorKeyScales[0] = fillTextureEffectColorKeyScales[1] = fillTextureEffectColorKeyScales[2] = 1.0f;
    std::memset(fillTextureEffectColorKeyTimes, 0, sizeof(fillTextureEffectColorKeyTimes));
    fillTextureEffectAlphaFadeInTime = 0.0f;
    fillTextureEffectFullAlphaTime = 0.0f;
    fillTextureEffectAlphaFadeOutTime = 0.0f;
    fillTextureEffectPersistentAlphaRatio = 0.0f;
    fillTextureEffectAlphaPulseAmplitude = 0.0f;
    fillTextureEffectAlphaPulseFrequency = 1.0f;
    fillTextureEffectTextureAnimationSpeedU = 0.0f;
    fillTextureEffectTextureAnimationSpeedV = 0.0f;
    fillTextureEffectTextureScaleU = 1.0f;
    fillTextureEffectTextureScaleV = 1.0f;
    edgeEffectFallOff = 1.0f;
    edgeEffectColor = 0;
    edgeEffectAlphaFadeInTime = 0.0f;
    edgeEffectFullAlphaTime = 0.0f;
    edgeEffectAlphaFadeOutTime = 0.0f;
    edgeEffectPersistentAlphaRatio = 0.0f;
    edgeEffectAlphaPulseAmplitude = 0.0f;
    edgeEffectAlphaPulseFrequency = 1.0f;
    membraneShaderDestBlendMode = D3DBLEND::kInvSrcAlpha;
    fillTextureEffectFullAlphaRatio = 1.0f;
    edgeEffectFullAlphaRatio = 1.0f;
    particleShaderSourceBlendMode = D3DBLEND::kSrcAlpha;
    particleShaderDestBlendMode = D3DBLEND::kInvSrcAlpha;
    particleShaderBlendOperation = D3DBLENDOP::kAdd;
    particleShaderZTestOperation = D3DCMPFUNC::kLessEqual;
    particleShaderParticleBirthRampUpTime = 0.0f;
    particleShaderFullParticleBirthTime = 0.0f;
    particleShaderParticleBirthRampDownTime = 0.0f;
    particleShaderFullParticleBirthRatio = 1.0f;
    particleShaderPersistantParticleCount = 1.0f;
    particleShaderParticleLifetime = 1.0f;
    particleShaderParticleLifetimeVariance = 0.0f;
    birthPositionOffset = 0.0f;
    birthPositionOffsetVariance = 0.0f;
    particleShaderInitialSpeedAlongNormal = 0.0f;
    particleShaderAccelerationAlongNormal = 0.0f;
    particleShaderInitialVelocity1 = 0.0f;
    particleShaderInitialVelocity2 = 0.0f;
    particleShaderInitialVelocity3 = 0.0f;
    particleShaderAcceleration1 = 0.0f;
    particleShaderAcceleration2 = 0.0f;
    particleShaderAcceleration3 = 0.0f;
    particleShaderScaleKey1 = 1.0f;
    particleShaderScaleKey2 = 1.0f;
    particleShaderScaleKey1Time = 0.0f;
    particleShaderScaleKey2Time = 1.0f;
    colorScale = 1.0f;
    colorKey1 = kWhite;
    colorKey2 = kWhite;
    colorKey3 = kWhite;
    colorKey1ColorAlpha = 1.0f;
    colorKey2ColorAlpha = 1.0f;
    colorKey3ColorAlpha = 1.0f;
    colorKey1ColorKeyTime = 0.0f;
    colorKey2ColorKeyTime = 0.5f;
    colorKey3ColorKeyTime = 1.0f;
    particleShaderInitialSpeedAlongNormalVariance = 0.0f;
    particleShaderInitialRotation = 0.0f;
    particleShaderInitialRotationVariance = 0.0f;
    particleShaderRotationSpeed = 0.0f;
    particleShaderRotationSpeedVariance = 0.0f;
    particleShaderAnimatedStartFrame = 0.0f;
    particleShaderAnimatedStartFrameVariance = 0.0f;
    particleShaderAnimatedEndFrame = 0.0f;
    particleShaderAnimatedLoopStartFrame = 0.0f;
    particleShaderAnimatedLoopStartVariance = 0.0f;
    particleShaderAnimatedFrameCount = 0.0f;
    particleShaderAnimatedFrameCountVariance = 0.0f;
    flags = 0;
    holesStartTime = 0.0f;
    holesEndTime = 10.0f;
    holesStartVal = 255.0f;
    holesEndVal = 0.0f;
    edgeWidthAlphaUnits = 0.0f;
    edgeColor = 0;
    explosionWindSpeed = 0.0f;
    textureCountU = 1;
    textureCountV = 1;
    addonModelsFadeInTime = 1.0f;
    addonModelsFadeOutTime = 1.0f;
    addonModelsScaleStart = 1.0f;
    addonModelsScaleEnd = 1.0f;
    addonModelsScaleInTime = 1.0f;
    addonModelsScaleOutTime = 1.0f;
    ambientSound = nullptr;
    addonModels = nullptr;
    sceneGraphEmitDepthLimit = 0;
}
