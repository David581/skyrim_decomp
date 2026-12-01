// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: original reconstruction from the pinned image listing and labelled declarations.
// Adapted bodies: NiPointer::~NiPointer, NiRefObject::DecRefCount (sibling similarity cited below, CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiRefObject, NiPointer, ImageSpaceManager, ImageSpaceEffect, ImageSpaceShaderParam, UpdateLensFlareEffect, DrawLensFlareSprites: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, DecRefCount, MemoryManager, Allocate, Setup, Render: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LensFlareRendererBase, LensFlareRenderer, LensFlareMaskEffect, LensFlareEffectTable, LensFlareTarget, LensFlareTargetArray, ImageSpaceEffectData, ImageSpaceParamArray, RenderTargetManager, EnsureInit, PrepareLensFlares, SetParam, SetTexture, SetData, SetTarget, SetFlag, GetDepthStencilTargetMain, SetDepthStencilRenderTarget, SetRenderTarget, Deallocate, g_memoryManager, g_memoryManagerState, g_lensFlareEnabled, g_imageSpaceManager, g_activeLensFlareCount, g_lensFlareSlotIndex, g_lensFlareTarget, g_renderTargetManager, g_lensFlareShaderData, g_stateDirtyFlags, g_alphaBlendEnable, g_cullMode, g_alphaBlendMode, g_lensFlareTargets, refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager
{
public:
    void EnsureInit(std::int32_t* state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerState;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Atomic refcount decrement before virtual deletion.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    long refCount;  // 0x08
    std::uint32_t unrecovered0C;
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
struct NiPointer
{
    T* ptr;

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }
};

class LensFlareTarget : public NiRefObject
{
};

struct LensFlareTargetArray
{
    void Deallocate();

    NiPointer<LensFlareTarget>* data;  // 0x00
    std::uint32_t capacity;            // 0x08
    std::uint32_t unrecovered0C;
    std::uint32_t size;                // 0x10
    std::uint32_t unrecovered14;

    void ClearAndFree()
    {
        NiPointer<LensFlareTarget>* ptr = data;
        if (ptr) {
            std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                ptr[i].~NiPointer<LensFlareTarget>();
            }
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(LensFlareTargetArray, size) == 0x10, "size offset");

class ImageSpaceShaderParam
{
public:
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    ImageSpaceShaderParam();
    void Init(std::uint32_t countA, std::uint32_t countB);
    void SetData(std::uint32_t index, const void* src, std::uint32_t size);

    unsigned char unrecovered00[0x0C];
    bool unk0C;  // 0x0C
    unsigned char unrecovered0D[0x73];
};
static_assert(offsetof(ImageSpaceShaderParam, unk0C) == 0x0C, "unk0C offset");
static_assert(sizeof(ImageSpaceShaderParam) == 0x80, "ImageSpaceShaderParam size");

struct ImageSpaceParamArray
{
    ImageSpaceShaderParam** data;  // 0x00
    std::uint16_t capacity;        // 0x08
    std::uint16_t size;            // 0x0A
    std::uint16_t count;           // 0x0C
    std::uint16_t growSize;        // 0x0E

    void SetAt(std::uint16_t index, ImageSpaceShaderParam* element)
    {
        if (index >= size) {
            size = static_cast<std::uint16_t>(index + 1);
            if (element != nullptr) {
                ++count;
            }
        } else {
            if (element != nullptr) {
                if (data[index] == nullptr) {
                    ++count;
                }
            } else {
                if (data[index] != nullptr) {
                    --count;
                }
            }
        }
        data[index] = element;
    }
};
static_assert(offsetof(ImageSpaceParamArray, size) == 0x0A, "size offset");
static_assert(offsetof(ImageSpaceParamArray, count) == 0x0C, "count offset");

struct ImageSpaceEffectSub
{
    void Init(std::uint32_t count);
};

struct ImageSpaceEffectData
{
    void SetTarget(std::uint32_t target);
    void SetFlag(std::uint32_t flag);
    unsigned char unrecovered00[0x28];
};

class ImageSpaceEffect
{
public:
    void Setup(std::uint32_t count);
    void SetParam(std::uint32_t index, ImageSpaceEffect* mask, ImageSpaceShaderParam* param, std::uint32_t flags);
    void SetTexture(std::uint32_t slot, ImageSpaceEffectData* data, std::uint32_t flags);
    void Render(void* context, ImageSpaceShaderParam* param);

    unsigned char unrecovered00[0x30];
    ImageSpaceParamArray params;  // 0x30 (offset 0xC0 in derived)
    ImageSpaceEffectSub sub40;    // 0x40 (offset 0xD0 in derived)
};
static_assert(offsetof(ImageSpaceEffect, params) == 0x30, "params offset");
static_assert(offsetof(ImageSpaceEffect, sub40) == 0x40, "sub40 offset");

class LensFlareRendererBase
{
public:
    unsigned char unrecovered00[0x90];
};
static_assert(sizeof(LensFlareRendererBase) == 0x90, "LensFlareRendererBase size");

class LensFlareRenderer : public LensFlareRendererBase, public ImageSpaceEffect
{
public:
    unsigned char unrecoveredD8[0x150];
    ImageSpaceEffectData tex228;  // 0x228
    unsigned char unrecovered250[0x18];
    ImageSpaceEffectData tex268;  // 0x268
    bool needsInit;               // 0x290
};
static_assert(offsetof(LensFlareRenderer, tex228) == 0x228, "tex228 offset");
static_assert(offsetof(LensFlareRenderer, tex268) == 0x268, "tex268 offset");
static_assert(offsetof(LensFlareRenderer, needsInit) == 0x290, "needsInit offset");

struct LensFlareMaskEffect : public LensFlareRendererBase, public ImageSpaceEffect
{
    unsigned char unrecoveredD8[0x70];
    std::uint32_t unk148;         // 0x148
    unsigned char unrecovered14C[0x14];
    std::uint32_t unk160;         // 0x160
    unsigned char unrecovered164[0x64];
    ImageSpaceEffectData sub1C8;  // 0x1C8
};
static_assert(offsetof(LensFlareMaskEffect, unk148) == 0x148, "unk148 offset");
static_assert(offsetof(LensFlareMaskEffect, unk160) == 0x160, "unk160 offset");
static_assert(offsetof(LensFlareMaskEffect, sub1C8) == 0x1C8, "sub1C8 offset");

struct LensFlareEffectTable
{
    unsigned char unrecovered00[0x320];
    ImageSpaceEffect* lensFlareEffect;      // 0x320
    ImageSpaceEffect* lensFlareMaskEffect;  // 0x328
};
static_assert(offsetof(LensFlareEffectTable, lensFlareEffect) == 0x320, "lensFlareEffect offset");
static_assert(offsetof(LensFlareEffectTable, lensFlareMaskEffect) == 0x328, "lensFlareMaskEffect offset");

struct ImageSpaceManager
{
    unsigned char unrecovered00[0x28];
    LensFlareEffectTable* effects;  // 0x28
    unsigned char unrecovered30[0x18];
    void* unk48;                    // 0x48
};
static_assert(offsetof(ImageSpaceManager, effects) == 0x28, "effects offset");
static_assert(offsetof(ImageSpaceManager, unk48) == 0x48, "unk48 offset");

struct RenderTargetManager
{
    std::uint32_t GetDepthStencilTargetMain();
    void SetDepthStencilRenderTarget(std::uint32_t target, std::uint32_t mode, std::uint32_t slice, bool readOnly);
    void SetRenderTarget(std::uint32_t index, std::uint32_t target, std::uint32_t mode, bool clear);
};

extern bool g_lensFlareEnabled;
extern ImageSpaceManager* g_imageSpaceManager;
extern std::uint32_t g_activeLensFlareCount;
extern std::uint32_t g_lensFlareSlotIndex;
extern std::uint32_t g_lensFlareTarget;
extern RenderTargetManager g_renderTargetManager;
extern unsigned char g_lensFlareShaderData[0x100];
extern std::uint32_t g_stateDirtyFlags;
extern std::uint32_t g_alphaBlendEnable;
extern std::uint32_t g_cullMode;
extern std::uint32_t g_alphaBlendMode;
extern LensFlareTargetArray g_lensFlareTargets;

class NiCamera
{
public:
    void PrepareLensFlares();
    void DrawLensFlareSprites(LensFlareRenderer* renderer, LensFlareTarget* target);
    void UpdateLensFlareEffect();  // compared: 0x152ea20
};
