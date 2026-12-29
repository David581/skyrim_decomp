// Source exposure: mixed (community declarations; CrashLogger PDB layouts; the executable's run-time type information; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; FillParticleNumbers after the merged bsshader/BSParticleShaderProperty_1532e80.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSParticleShaderProperty::FillParticleNumbers from the merged bsshader/BSParticleShaderProperty_1532e80.cpp
// BSParticleShaderProperty, unk18C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the other members as there, but initialVelocity and acceleration are three floats each there, particleShaderGeometry a counted pointer
// ParticleVector_1532910, ParticleColor_1532910, x, y, z, red, green, blue, alpha, FillParticleNumbers, g_particleNumbers3435fd8, g_propertyCount3435fe0: GUESS(low)
// kMemoryContext, kParticleCount, kVerticesPerParticle, a_*, context, particle, vertex: GUESS(low)
// BSShaderProperty, NiPointer, NiRefObject, BSTArray, MemoryManager, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/MemoryManager.h"
#include "bsshader/BSEffectShaderProperty_1529a00.h"
#include "gamebryo/nimain/NiPointer_f55f10.h"

class NiSourceTexture : public NiRefObject
{
};

class BSParticleShaderEmitter : public NiRefObject
{
};

class BSParticleShaderGeometry;

// A direction that starts at zero.
struct ParticleVector_1532910
{
    ParticleVector_1532910() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A color that starts at zero.
struct ParticleColor_1532910
{
    ParticleColor_1532910() : red(0.0f), green(0.0f), blue(0.0f), alpha(0.0f) {}
    ParticleColor_1532910(float a_red, float a_green, float a_blue, float a_alpha) : red(a_red), green(a_green), blue(a_blue), alpha(a_alpha) {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

extern float*        g_particleNumbers3435fd8;  // data at 0x3435fd8
extern std::uint32_t g_propertyCount3435fe0;    // data at 0x3435fe0

constexpr std::uint32_t kMemoryContext = 0x1A;
constexpr std::uint32_t kParticleCount = 78;
constexpr std::uint32_t kVerticesPerParticle = 4;

class BSParticleShaderProperty : public BSShaderProperty
{
public:
    BSParticleShaderProperty();  // compared: 0x1532910
    ~BSParticleShaderProperty() override;

    // Makes the shared list that holds, for every vertex, the number of its particle, unless there is one.
    static float* FillParticleNumbers()
    {
        AutoMemContext context(kMemoryContext);
        if (!g_particleNumbers3435fd8) {
            g_particleNumbers3435fd8 = static_cast<float*>(
                MemoryManager::Instance().Allocate(kParticleCount * kVerticesPerParticle * sizeof(float), 0, false));
            for (std::uint32_t particle = 0; particle < kParticleCount; ++particle) {
                for (std::uint32_t vertex = 0; vertex < kVerticesPerParticle; ++vertex) {
                    g_particleNumbers3435fd8[particle * kVerticesPerParticle + vertex] = static_cast<float>(particle);
                }
            }
        }
        return g_particleNumbers3435fd8;
    }

    bool                                         useWorldSpace;                    // 088
    bool                                         particleGreyscaleAlpha;           // 089
    bool                                         unk8B;                            // 08A, named as in the library
    float                                        particleLifetime;                 // 08C
    float                                        particleLifetimeVariance;         // 090
    float                                        initialSpeedAlongNormal;          // 094
    float                                        initialSpeedAlongNormalVariance;  // 098
    float                                        accelerationAlongNormal;          // 09C
    ParticleVector_1532910                       initialVelocity;                  // 0A0
    ParticleVector_1532910                       acceleration;                     // 0AC
    float                                        birthPositionOffset;              // 0B8
    float                                        birthPositionVarianceOffset;      // 0BC
    float                                        particleShaderInitialRotation;    // 0C0
    float                                        intialRotationVariance;           // 0C4
    float                                        rotationSpeed;                    // 0C8
    float                                        rotationSpeedVariance;            // 0CC
    bool                                         unk0D0;                           // 0D0
    float                                        animatedStartFrame;               // 0D4
    float                                        animatedStartFrameVariance;       // 0D8
    float                                        animatedEndFrame;                 // 0DC
    float                                        animatedEndFrameVariance;         // 0E0
    float                                        animatedLoopStartVariance;        // 0E4
    float                                        animatedFrameCount;               // 0E8
    float                                        animatedFrameCountVariance;       // 0EC
    float                                        colorScale;                       // 0F0
    float                                        colorKey1Time;                    // 0F4
    float                                        colorKey2Time;                    // 0F8
    float                                        colorKey3Time;                    // 0FC
    ParticleColor_1532910                        colorKey1;                        // 100
    ParticleColor_1532910                        colorKey2;                        // 110
    ParticleColor_1532910                        colorKey3;                        // 120
    float                                        scaleKey1;                        // 130
    float                                        scaleKey2;                        // 134
    float                                        scaleKey1Time;                    // 138
    float                                        scaleKey2Time;                    // 13C
    NiPointer<NiSourceTexture>                   particleShaderTexture;            // 140
    NiPointer<NiSourceTexture>                   particlePaletteTexture;           // 148
    BSTArray<NiPointer<BSParticleShaderEmitter>> particleEmitters;                 // 150
    BSParticleShaderGeometry*                    particleShaderGeometry;           // 168
    float                                        unk170;                           // 170
    std::uint32_t                                textureCountU;                    // 174
    std::uint32_t                                textureCountV;                    // 178
    ParticleVector_1532910                       windPoint;                        // 17C
    float                                        explosionWindSpeed;               // 188
    std::uint32_t                                unk18C;                           // 18C
    BSParticleShaderEmitter*                     particleEmitter;                  // 190
};
static_assert(offsetof(BSParticleShaderProperty, particleEmitters) == 0x150, "particleEmitters offset");
static_assert(offsetof(BSParticleShaderProperty, windPoint) == 0x17C, "windPoint offset");
static_assert(sizeof(BSParticleShaderProperty) == 0x198, "BSParticleShaderProperty size");
