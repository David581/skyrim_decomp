// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: AutoMemContext follows the same helper in reconstruction/bsshader/BSShaderAccumulator_1520db0.cpp of this repository, which cites the sibling body below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// ImageSpaceEffect, ImageSpaceEffect::Render, ImageSpaceEffect::BorrowTextures, ImageSpaceEffect::ReturnTextures, ImageSpaceEffect::UpdateParams, ImageSpaceEffect::SetRenderStates, ImageSpaceEffect::RestoreRenderStates, ImageSpaceEffect::effects, ImageSpaceEffect::effectParams, ImageSpaceEffect::active, ImageSpaceEffect::unk09, ImageSpaceEffect::unk88, NiTPrimitiveArray::capacity, NiTPrimitiveArray::size, ImageSpaceEffectParam, BSTriShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTPrimitiveArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryContext_tls_0x768, AutoMemContext, ApplyEffect, FlushEffectPasses, unk40, data, freeIdx, growthSize: GUESS(low)
// PDB note: the CrashLogger prototype for 0x1553b90 names other argument types than ImageSpaceEffect::Render here.
#pragma once

#include <cstddef>
#include <cstdint>

class BSTriShape;
class ImageSpaceEffectParam;

extern __declspec(thread) unsigned int g_memoryContext_tls_0x768;

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    T* data;                   // 08
    std::uint16_t capacity;    // 10
    std::uint16_t size;        // 12
    std::uint16_t freeIdx;     // 14
    std::uint16_t growthSize;  // 16
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

void FlushEffectPasses(std::uint32_t a_arg);

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();
    virtual void Render(BSTriShape* a_shape, ImageSpaceEffectParam* a_param);  // compared: 0x1553b90
    virtual void Setup();
    virtual void ShutDown();
    virtual void BorrowTextures(ImageSpaceEffectParam* a_param);
    virtual void ReturnTextures();
    virtual bool IsActive();
    virtual bool UpdateParams(ImageSpaceEffectParam* a_param);
    virtual bool SetRenderStates(ImageSpaceEffectParam* a_param);
    virtual bool RestoreRenderStates(ImageSpaceEffectParam* a_param);

    void ApplyEffect(std::uint32_t a_index);

    bool active;                                           // 08
    bool unk09;                                            // 09
    NiTPrimitiveArray<ImageSpaceEffect*> effects;          // 10
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;  // 28
    std::uint8_t unk40[0x48];                              // 40
    bool unk88;                                            // 88
};
static_assert(offsetof(ImageSpaceEffect, unk88) == 0x88, "unk88 offset");
