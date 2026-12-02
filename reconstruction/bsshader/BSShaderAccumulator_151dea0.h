// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the local listing and the sources named below.
// Adapted bodies: NiPoint3::operator= (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380, CC0-1.0); NiRefObject::DecRefCount (momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827, CC0-1.0; momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32, CC0-1.0); NiPointer::~NiPointer (momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36, CC0-1.0; momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, CC0-1.0); NiPointer::operator=(decltype(nullptr)) follows BSLightingShaderMaterialBase.h; AutoMemContext::AutoMemContext (momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019, CC0-1.0); AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3 component-wise assignment).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (NiRefObject atomic reference decrement).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (NiRefObject atomic reference decrement).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer destructor decrementing owned object).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer destructor decrementing owned object).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore on scope exit).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderAccumulator, NiAlphaAccumulator, BSBatchRenderer, GeometryGroup, BSFadeNodeMap, NiRefObject, SunOcclusionTest, AutoMemContext, NiPoint3, MemoryManager, EnsureInit, Allocate, renderPass, renderPassMap, unk48, currentFirstPass, currentLastPass, activePassIndexList, groupingAlphasCount, autoClearPasses, geometryGroups, alphaGroup, unk0F8, unk100, useEqualDepthTest, sunPixelCount, waitingForSunQuery, percentSunOccludedStored, sunOcclusionTests, occlusionQuery, percentOccluded, pixelCount, frameCount, waiting, unkB8, noFade, unkBA, fadeNodeMap, hashSize, buckets, count, unk108, unk110, unk114, silhouetteColor, firstPerson, unk12A, drawDecals, isShadowMapAccumulator, isDirectionalShadowMap, batchRenderer, renderMode, unk158, flagOverrideMode, flagOverrideMask, shadowMapIndex, eyePosition: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, NiColorA, NiTMapBase, DeleteThis, DecRefCount, red, green, blue, alpha, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=, NiRefObject::DecRefCount, NiPointer::~NiPointer, AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// NiRefObject::DecRefCount, NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_memoryContext, g_memoryManager, g_memoryManagerGuard, g_zeroPoint, Unk108Ref, Unk158Ref, refCount, ptr, RenderPassArrayLayout, RenderPassMapLayout, PassIndexListLayout, data, capacity, elementCount, entries, pass, next, unrecovered008, unrecovered00C, unrecovered014, unrecovered015, unrecovered058, unrecovered05D, unrecovered065, unrecovered06C, unrecovered06D, unrecovered0BB, unrecovered0F0, unrecovered115, unrecovered129, unrecovered12B, unrecovered12F, unrecovered138, unrecovered154, unrecovered178, unrecovered179: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

extern __declspec(thread) unsigned int g_memoryContext;

class MemoryManager
{
public:
    void EnsureInit(std::int32_t* guard);
    void* Allocate(std::uint32_t size, std::int32_t alignment, bool alignmentRequired);
};
extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;

struct NiPoint3
{
    float x;
    float y;
    float z;

    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3& operator=(const NiPoint3& rhs)
    {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        return *this;
    }
};
extern const NiPoint3 g_zeroPoint;

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;

    NiColorA() : red(0.0f), green(0.0f), blue(0.0f), alpha(0.0f) {}
};

struct SunOcclusionTest
{
    void* occlusionQuery;
    float percentOccluded;
    unsigned int pixelCount;
    unsigned int frameCount;
    bool waiting;
    unsigned char unrecovered015[3];

    SunOcclusionTest()
    {
        occlusionQuery = nullptr;
        waiting = false;
        percentOccluded = 0.0f;
        pixelCount = 0u;
        frameCount = 0u;
    }
};
static_assert(sizeof(SunOcclusionTest) == 0x18, "SunOcclusionTest size");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    long refCount;

    void DecRefCount()
    {
        // Atomic reference-count release shared across threads.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }
};
static_assert(offsetof(NiRefObject, refCount) == 0x8, "refCount offset");

class Unk108Ref : public NiRefObject
{
};

class Unk158Ref : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(decltype(nullptr))
    {
        if (ptr) {
            T* old = ptr;
            ptr = nullptr;
            old->DecRefCount();
        }
        return *this;
    }

    T* ptr;
};

class NiAlphaAccumulator
{
public:
    NiAlphaAccumulator();
    virtual ~NiAlphaAccumulator();

    unsigned char unrecovered008[0x50];
};
static_assert(sizeof(NiAlphaAccumulator) == 0x58, "NiAlphaAccumulator size");

class NiTMapBase
{
public:
    explicit NiTMapBase(unsigned int a_hashSize) : hashSize(a_hashSize), count(0u)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        buckets = static_cast<void**>(g_memoryManager.Allocate(a_hashSize * sizeof(void*), 0, false));
        std::memset(buckets, 0, static_cast<std::size_t>(hashSize) * sizeof(void*));
    }

    virtual ~NiTMapBase();

    unsigned int hashSize;
    void** buckets;
    unsigned int count;
};
static_assert(sizeof(NiTMapBase) == 0x20, "NiTMapBase size");

class BSFadeNodeMap : public NiTMapBase
{
public:
    BSFadeNodeMap() : NiTMapBase(37u) {}
    ~BSFadeNodeMap() override;
};
static_assert(sizeof(BSFadeNodeMap) == 0x20, "BSFadeNodeMap size");

struct GeometryGroup;

struct RenderPassArrayLayout
{
    void* data;
    std::uint32_t capacity;
    std::uint32_t unrecovered00C;
    std::uint32_t elementCount;
    std::uint32_t unrecovered014;
};
static_assert(sizeof(RenderPassArrayLayout) == 0x18, "RenderPassArrayLayout size");

struct RenderPassMapLayout
{
    void* entries[5];
};
static_assert(sizeof(RenderPassMapLayout) == 0x28, "RenderPassMapLayout size");

struct PassIndexListLayout
{
    std::uint32_t pass;
    void* next;
};
static_assert(sizeof(PassIndexListLayout) == 0x10, "PassIndexListLayout size");

class BSBatchRenderer
{
public:
    explicit BSBatchRenderer(unsigned int maxBatchCount);
    virtual ~BSBatchRenderer();

    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    RenderPassArrayLayout renderPass;
    RenderPassMapLayout renderPassMap;
    std::uint64_t unk48;
    std::uint32_t currentFirstPass;
    std::uint32_t currentLastPass;
    PassIndexListLayout activePassIndexList;
    std::uint32_t groupingAlphasCount;
    bool autoClearPasses;
    unsigned char unrecovered06D[3];
    GeometryGroup* geometryGroups[16];
    GeometryGroup* alphaGroup;
    void* unk0F8;
    void* unk100;
};
static_assert(sizeof(BSBatchRenderer) == 0x108, "BSBatchRenderer size");

class BSShaderAccumulator : public NiAlphaAccumulator
{
public:
    explicit BSShaderAccumulator(unsigned int maxBatchCount);
    ~BSShaderAccumulator() override;

    unsigned char unrecovered058[0x4];
    bool useEqualDepthTest;
    unsigned char unrecovered05D[0x3];
    unsigned int sunPixelCount;
    bool waitingForSunQuery;
    unsigned char unrecovered065[0x3];
    float percentSunOccludedStored;
    unsigned char unrecovered06C[0x4];
    SunOcclusionTest sunOcclusionTests[3];
    bool unkB8;
    bool noFade;
    bool unkBA;
    unsigned char unrecovered0BB[0x15];
    BSFadeNodeMap fadeNodeMap;
    unsigned char unrecovered0F0[0x18];
    NiPointer<Unk108Ref> unk108;
    unsigned int unk110;
    bool unk114;
    unsigned char unrecovered115[0x3];
    NiColorA silhouetteColor;
    bool firstPerson;
    bool unrecovered129;
    bool unk12A;
    bool unrecovered12B;
    bool drawDecals;
    bool isShadowMapAccumulator;
    bool isDirectionalShadowMap;
    unsigned char unrecovered12F[0x1];
    BSBatchRenderer* batchRenderer;
    unsigned char unrecovered138[0x18];
    unsigned int renderMode;
    unsigned char unrecovered154[0x4];
    NiPointer<Unk158Ref> unk158;
    unsigned int flagOverrideMode;
    unsigned int flagOverrideMask;
    unsigned int shadowMapIndex;
    NiPoint3 eyePosition;
    bool unrecovered178;
    unsigned char unrecovered179[0x7];
};
static_assert(offsetof(BSShaderAccumulator, useEqualDepthTest) == 0x5C, "useEqualDepthTest offset");
static_assert(offsetof(BSShaderAccumulator, sunPixelCount) == 0x60, "sunPixelCount offset");
static_assert(offsetof(BSShaderAccumulator, sunOcclusionTests) == 0x70, "sunOcclusionTests offset");
static_assert(offsetof(BSShaderAccumulator, fadeNodeMap) == 0xD0, "fadeNodeMap offset");
static_assert(offsetof(BSShaderAccumulator, unk108) == 0x108, "unk108 offset");
static_assert(offsetof(BSShaderAccumulator, silhouetteColor) == 0x118, "silhouetteColor offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "batchRenderer offset");
static_assert(offsetof(BSShaderAccumulator, renderMode) == 0x150, "renderMode offset");
static_assert(offsetof(BSShaderAccumulator, unk158) == 0x158, "unk158 offset");
static_assert(offsetof(BSShaderAccumulator, eyePosition) == 0x16C, "eyePosition offset");
static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator size");
