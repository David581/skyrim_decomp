// Source exposure: mixed (community declarations; CrashLogger PDB layouts; the executable's run-time type information; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1532910 BSParticleShaderProperty::BSParticleShaderProperty
// CI hash: 0x1532910 ??0BSParticleShaderProperty@@QEAA@XZ
#include "BSParticleShaderProperty_1532910.h"

// Starts a particle effect without particles, movement or textures.
BSParticleShaderProperty::BSParticleShaderProperty()
{
    AutoMemContext context(kMemoryContext);

    // NOTE: original clears the texture, the two directions, the colors and the wind point here, although their constructors have just done so.
    particleShaderTexture = nullptr;
    particleLifetime = 0.0f;
    particleLifetimeVariance = 0.0f;
    initialSpeedAlongNormal = 0.0f;
    initialSpeedAlongNormalVariance = 0.0f;
    accelerationAlongNormal = 0.0f;
    initialVelocity.x = 0.0f;
    initialVelocity.y = 0.0f;
    initialVelocity.z = 0.0f;
    acceleration.x = 0.0f;
    acceleration.y = 0.0f;
    acceleration.z = 0.0f;
    birthPositionOffset = 0.0f;
    birthPositionVarianceOffset = 0.0f;
    particleShaderInitialRotation = 0.0f;
    intialRotationVariance = 0.0f;
    rotationSpeed = 0.0f;
    rotationSpeedVariance = 0.0f;
    unk0D0 = false;
    animatedStartFrame = 0.0f;
    animatedStartFrameVariance = 0.0f;
    animatedEndFrame = 0.0f;
    animatedEndFrameVariance = 0.0f;
    animatedLoopStartVariance = 0.0f;
    animatedFrameCount = 0.0f;
    animatedFrameCountVariance = 0.0f;
    colorScale = 1.0f;
    colorKey1 = ParticleColor_1532910(0.0f, 0.0f, 0.0f, 0.0f);
    colorKey2 = ParticleColor_1532910(0.0f, 0.0f, 0.0f, 0.0f);
    colorKey3 = ParticleColor_1532910(0.0f, 0.0f, 0.0f, 0.0f);
    useWorldSpace = true;
    particleGreyscaleAlpha = false;
    unk8B = false;
    unk170 = 1.0f;
    textureCountU = 1;
    textureCountV = 1;
    windPoint.x = 0.0f;
    windPoint.y = 0.0f;
    windPoint.z = 0.0f;
    explosionWindSpeed = 0.0f;

    FillParticleNumbers();
    particleShaderGeometry = nullptr;
    particleEmitter = nullptr;
    ++g_propertyCount3435fe0;
}
