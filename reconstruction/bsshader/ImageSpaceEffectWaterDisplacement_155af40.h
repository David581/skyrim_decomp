// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142880000_e_f4.cpp:110
// ImageSpaceEffectWaterDisplacement: EXE_RTTI
// ImageSpaceEffect: CRASHLOGGER_PDB(59818@2026.10.24); ImageSpaceEffect::ctor
// ImageSpaceEffectWaterDisplacement::ImageSpaceEffectWaterDisplacement, textures, spPartialScreenTriShape, fTime, fLastTime, fTimeBetweenRipples, fTimeFromLastRipple, fTimeBetweenSimulations, fTimeFromLastSimulation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TextureArray, RippleSettings, unk00, unk04, unk08, unk0C, g_waterDisplacementEffect, g_rippleTimer, g_rainRipples, g_wadeRipples: GUESS(low)
// SetSize: GUESS(low); the call that sizes the member textures in Fallout 4, where its type is an engine array
// active, effects, effectParams, effectInputs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of ImageSpaceEffect
// data, capacity, freeIdx, size, PrimitiveArray, growBy, unk0A, unk0C, unk89, unk8A, unk8C: GUESS(low); PrimitiveArray is an NiTPrimitiveArray there
// ImageSpaceEffect::unk09, ImageSpaceEffect::unk70, ImageSpaceEffect::unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the same members at the same offsets there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

// An engine array of plain values.
template <class T>
class PrimitiveArray
{
public:
    virtual ~PrimitiveArray();

    T*            data;      // 08
    std::uint16_t capacity;  // 10
    std::uint16_t freeIdx;   // 12
    std::uint16_t size;      // 14
    std::uint16_t growBy;    // 16
};
static_assert(sizeof(PrimitiveArray<void*>) == 0x18, "PrimitiveArray size");

class TextureArray : public PrimitiveArray<void*>
{
public:
    void SetSize(std::uint32_t a_size);  // callee at 0x150b8f0
};

class ImageSpaceEffect
{
public:
    ImageSpaceEffect();  // callee at 0x1553950
    virtual ~ImageSpaceEffect();

    bool                         active;        // 08
    std::uint8_t                 unk09;         // 09
    std::uint16_t                unk0A;         // 0A
    std::uint32_t                unk0C;         // 0C
    PrimitiveArray<void*>        effects;       // 10
    PrimitiveArray<void*>        effectParams;  // 28
    TextureArray                 textures;      // 40
    PrimitiveArray<void*>        effectInputs;  // 58
    PrimitiveArray<std::int32_t> unk70;         // 70
    bool                         unk88;         // 88
    std::uint8_t                 unk89;         // 89
    std::uint16_t                unk8A;         // 8A
    std::uint32_t                unk8C;         // 8C
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

// Four numbers the water simulation reads together.
struct RippleSettings
{
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
};

class ImageSpaceEffectWaterDisplacement : public ImageSpaceEffect
{
public:
    ImageSpaceEffectWaterDisplacement();  // compared: 0x155af40
    ~ImageSpaceEffectWaterDisplacement() override;

    NiPointer<NiRefObject> spPartialScreenTriShape;  // 90
    float                  fTime;                    // 98
    float                  fLastTime;                // 9C
    float                  fTimeBetweenRipples;      // A0
    float                  fTimeFromLastRipple;      // A4
    float                  fTimeBetweenSimulations;  // A8
    float                  fTimeFromLastSimulation;  // AC
};
static_assert(offsetof(ImageSpaceEffectWaterDisplacement, spPartialScreenTriShape) == 0x90, "ImageSpaceEffectWaterDisplacement::spPartialScreenTriShape offset");
static_assert(sizeof(ImageSpaceEffectWaterDisplacement) == 0xB0, "ImageSpaceEffectWaterDisplacement size");

extern ImageSpaceEffectWaterDisplacement* g_waterDisplacementEffect;  // 0x3486918
extern float                              g_rippleTimer;              // 0x34868f8
extern RippleSettings                     g_rainRipples;              // 0x3486978
extern RippleSettings                     g_wadeRipples;              // 0x3486988
