// Source exposure: mixed (community declarations; sibling source fnv_decomp; the pinned image listing).
// Code origin: the members follow the community declaration as in the merged EffectShaderData_26ad90.h; the body follows the cited sibling and is checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseffectshader.cpp:24
// EffectShaderData::Initialize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// EffectShaderData, D3DCMPFUNC, kEqual, kLessEqual, BGSDebris, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// membraneShaderSourceBlendMode, membraneShaderBlendOperation, membraneShaderZTestFunction, fillTextureEffectColorKey1, fillTextureEffectAlphaFadeInTime, fillTextureEffectFullAlphaTime, fillTextureEffectAlphaFadeOutTime, fillTextureEffectPersistentAlphaRatio, fillTextureEffectAlphaPulseAmplitude, fillTextureEffectAlphaPulseFrequency, fillTextureEffectTextureAnimationSpeedU, fillTextureEffectTextureAnimationSpeedV, edgeEffectFallOff, edgeEffectColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// edgeEffectAlphaFadeInTime, edgeEffectFullAlphaTime, edgeEffectAlphaFadeOutTime, edgeEffectPersistentAlphaRatio, edgeEffectAlphaPulseAmplitude, edgeEffectAlphaPulseFrequency, fillTextureEffectFullAlphaRatio, edgeEffectFullAlphaRatio, membraneShaderDestBlendMode, particleShaderSourceBlendMode, particleShaderBlendOperation, particleShaderZTestOperation, particleShaderDestBlendMode, particleShaderParticleBirthRampUpTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderFullParticleBirthTime, particleShaderParticleBirthRampDownTime, particleShaderFullParticleBirthRatio, particleShaderPersistantParticleCount, particleShaderParticleLifetime, particleShaderParticleLifetimeVariance, particleShaderInitialSpeedAlongNormal, particleShaderAccelerationAlongNormal, particleShaderInitialVelocity1, particleShaderInitialVelocity2, particleShaderInitialVelocity3, particleShaderAcceleration1, particleShaderAcceleration2, particleShaderAcceleration3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderScaleKey1, particleShaderScaleKey2, particleShaderScaleKey1Time, particleShaderScaleKey2Time, colorKey1, colorKey2, colorKey3, colorKey1ColorAlpha, colorKey2ColorAlpha, colorKey3ColorAlpha, colorKey1ColorKeyTime, colorKey2ColorKeyTime, colorKey3ColorKeyTime, particleShaderInitialSpeedAlongNormalVariance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderInitialRotation, particleShaderInitialRotationVariance, particleShaderRotationSpeed, particleShaderRotationSpeedVariance, addonModels, holesStartTime, holesEndTime, holesStartVal, holesEndVal, edgeWidthAlphaUnits, edgeColor, explosionWindSpeed, textureCountU, textureCountV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// addonModelsFadeInTime, addonModelsFadeOutTime, addonModelsScaleStart, addonModelsScaleEnd, addonModelsScaleInTime, addonModelsScaleOutTime, ambientSound, fillTextureEffectColorKey2, fillTextureEffectColorKey3, colorScale, birthPositionOffset, birthPositionOffsetVariance, particleShaderAnimatedStartFrame, particleShaderAnimatedStartFrameVariance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderAnimatedEndFrame, particleShaderAnimatedLoopStartFrame, particleShaderAnimatedLoopStartVariance, particleShaderAnimatedFrameCount, particleShaderAnimatedFrameCountVariance, flags, fillTextureEffectTextureScaleU, fillTextureEffectTextureScaleV, sceneGraphEmitDepthLimit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fillTextureEffectColorKey1, fillTextureEffectColorKey2, fillTextureEffectColorKey3, edgeEffectColor, colorKey1, colorKey2, colorKey3, edgeColor: OBSERVED; each is set as one 32-bit number here, a Color there
// textureCountU, textureCountV: OBSERVED; set to the whole number one here, declared as float there
// unk00, sceneGraphEmitDepthLimit: OBSERVED; one and two bytes are set, declared with 32 bits there
// fillTextureEffectColorKeyScales, fillTextureEffectColorKeyTimes: GUESS(low); each stands for three numbers that the community headers name separately
// unkF4, unk13C: GUESS(low); padding in the community headers
// D3DBLEND, D3DBLENDOP, kSrcAlpha, kInvSrcAlpha, kAdd, kWhite: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSDebris;
class BGSSoundDescriptorForm;

enum class D3DBLEND
{
    kSrcAlpha = 5,
    kInvSrcAlpha = 6
};

enum class D3DBLENDOP
{
    kAdd = 1
};

enum class D3DCMPFUNC
{
    kEqual = 3,
    kLessEqual = 4
};

// The settings of an effect shader.
struct EffectShaderData
{
    // Gives every setting the value a new effect shader starts with.
    void Initialize();  // compared: 0x26ab40

    std::uint8_t            unk00;                                            // 000
    D3DBLEND                membraneShaderSourceBlendMode;                    // 004
    D3DBLENDOP              membraneShaderBlendOperation;                     // 008
    D3DCMPFUNC              membraneShaderZTestFunction;                      // 00C
    std::uint32_t           fillTextureEffectColorKey1;                       // 010
    float                   fillTextureEffectAlphaFadeInTime;                 // 014
    float                   fillTextureEffectFullAlphaTime;                   // 018
    float                   fillTextureEffectAlphaFadeOutTime;                // 01C
    float                   fillTextureEffectPersistentAlphaRatio;            // 020
    float                   fillTextureEffectAlphaPulseAmplitude;             // 024
    float                   fillTextureEffectAlphaPulseFrequency;             // 028
    float                   fillTextureEffectTextureAnimationSpeedU;          // 02C
    float                   fillTextureEffectTextureAnimationSpeedV;          // 030
    float                   edgeEffectFallOff;                                // 034
    std::uint32_t           edgeEffectColor;                                  // 038
    float                   edgeEffectAlphaFadeInTime;                        // 03C
    float                   edgeEffectFullAlphaTime;                          // 040
    float                   edgeEffectAlphaFadeOutTime;                       // 044
    float                   edgeEffectPersistentAlphaRatio;                   // 048
    float                   edgeEffectAlphaPulseAmplitude;                    // 04C
    float                   edgeEffectAlphaPulseFrequency;                    // 050
    float                   fillTextureEffectFullAlphaRatio;                  // 054
    float                   edgeEffectFullAlphaRatio;                         // 058
    D3DBLEND                membraneShaderDestBlendMode;                      // 05C
    D3DBLEND                particleShaderSourceBlendMode;                    // 060
    D3DBLENDOP              particleShaderBlendOperation;                     // 064
    D3DCMPFUNC              particleShaderZTestOperation;                     // 068
    D3DBLEND                particleShaderDestBlendMode;                      // 06C
    float                   particleShaderParticleBirthRampUpTime;            // 070
    float                   particleShaderFullParticleBirthTime;              // 074
    float                   particleShaderParticleBirthRampDownTime;          // 078
    float                   particleShaderFullParticleBirthRatio;             // 07C
    float                   particleShaderPersistantParticleCount;            // 080
    float                   particleShaderParticleLifetime;                   // 084
    float                   particleShaderParticleLifetimeVariance;           // 088
    float                   particleShaderInitialSpeedAlongNormal;            // 08C
    float                   particleShaderAccelerationAlongNormal;            // 090
    float                   particleShaderInitialVelocity1;                   // 094
    float                   particleShaderInitialVelocity2;                   // 098
    float                   particleShaderInitialVelocity3;                   // 09C
    float                   particleShaderAcceleration1;                      // 0A0
    float                   particleShaderAcceleration2;                      // 0A4
    float                   particleShaderAcceleration3;                      // 0A8
    float                   particleShaderScaleKey1;                          // 0AC
    float                   particleShaderScaleKey2;                          // 0B0
    float                   particleShaderScaleKey1Time;                      // 0B4
    float                   particleShaderScaleKey2Time;                      // 0B8
    std::uint32_t           colorKey1;                                        // 0BC
    std::uint32_t           colorKey2;                                        // 0C0
    std::uint32_t           colorKey3;                                        // 0C4
    float                   colorKey1ColorAlpha;                              // 0C8
    float                   colorKey2ColorAlpha;                              // 0CC
    float                   colorKey3ColorAlpha;                              // 0D0
    float                   colorKey1ColorKeyTime;                            // 0D4
    float                   colorKey2ColorKeyTime;                            // 0D8
    float                   colorKey3ColorKeyTime;                            // 0DC
    float                   particleShaderInitialSpeedAlongNormalVariance;    // 0E0
    float                   particleShaderInitialRotation;                    // 0E4
    float                   particleShaderInitialRotationVariance;            // 0E8
    float                   particleShaderRotationSpeed;                      // 0EC
    float                   particleShaderRotationSpeedVariance;              // 0F0
    std::uint32_t           unkF4;                                            // 0F4
    BGSDebris*              addonModels;                                      // 0F8
    float                   holesStartTime;                                   // 100
    float                   holesEndTime;                                     // 104
    float                   holesStartVal;                                    // 108
    float                   holesEndVal;                                      // 10C
    float                   edgeWidthAlphaUnits;                              // 110
    std::uint32_t           edgeColor;                                        // 114
    float                   explosionWindSpeed;                               // 118
    std::uint32_t           textureCountU;                                    // 11C
    std::uint32_t           textureCountV;                                    // 120
    float                   addonModelsFadeInTime;                            // 124
    float                   addonModelsFadeOutTime;                           // 128
    float                   addonModelsScaleStart;                            // 12C
    float                   addonModelsScaleEnd;                              // 130
    float                   addonModelsScaleInTime;                           // 134
    float                   addonModelsScaleOutTime;                          // 138
    std::uint32_t           unk13C;                                           // 13C
    BGSSoundDescriptorForm* ambientSound;                                     // 140
    std::uint32_t           fillTextureEffectColorKey2;                       // 148
    std::uint32_t           fillTextureEffectColorKey3;                       // 14C
    float                   fillTextureEffectColorKeyScales[3];               // 150
    float                   fillTextureEffectColorKeyTimes[3];                // 15C
    float                   colorScale;                                       // 168
    float                   birthPositionOffset;                              // 16C
    float                   birthPositionOffsetVariance;                      // 170
    float                   particleShaderAnimatedStartFrame;                 // 174
    float                   particleShaderAnimatedStartFrameVariance;         // 178
    float                   particleShaderAnimatedEndFrame;                   // 17C
    float                   particleShaderAnimatedLoopStartFrame;             // 180
    float                   particleShaderAnimatedLoopStartVariance;          // 184
    float                   particleShaderAnimatedFrameCount;                 // 188
    float                   particleShaderAnimatedFrameCountVariance;         // 18C
    std::uint32_t           flags;                                            // 190
    float                   fillTextureEffectTextureScaleU;                   // 194
    float                   fillTextureEffectTextureScaleV;                   // 198
    std::uint16_t           sceneGraphEmitDepthLimit;                         // 19C
};
static_assert(offsetof(EffectShaderData, colorKey1) == 0xBC, "EffectShaderData::colorKey1 offset");
static_assert(offsetof(EffectShaderData, ambientSound) == 0x140, "EffectShaderData::ambientSound offset");
static_assert(sizeof(EffectShaderData) == 0x1A0, "EffectShaderData size");
