// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x2a0830 BSParticleShaderCubeEmitter::BSParticleShaderCubeEmitter
// CI hash: 0x2a0830 ??0BSParticleShaderCubeEmitter@@QEAA@W4EMITTER_TYPE@BSParticleShaderEmitter@@@Z
// Adapted bodies: none
#include "BSParticleShaderCubeEmitter_2a0830.h"

// Starts a cube emitter at rest: unit size, no density and all offsets and velocities zero.
BSParticleShaderCubeEmitter::BSParticleShaderCubeEmitter(EMITTER_TYPE a_emitterType) :
    BSParticleShaderEmitter(a_emitterType),
    cameraOffsetVector(g_zeroPoint331c458),
    offsetVector(g_zeroPoint331c458),
    compositeOffsetVector(g_zeroPoint331c458),
    frameVelocityVector(g_zeroPoint331c458),
    windVelocity(g_zeroPoint331c458),
    gravityVelocity(g_zeroPoint331c458),
    rotation(0.0f),
    rotationVelocity(0.0f),
    cubeSize(1.0f),
    density(0.0f)
{
}
