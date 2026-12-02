// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image; smart-pointer and allocation-context helpers adapted from sibling sources below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HighActorCuller, BSFadeNodeCuller, NiCullingProcess, NiCamera, NiFrustum, NiPoint3, NiMatrix3, NiTransform, NiBound, NiRefObject, NiObject, NiAVObject, NiNode, BSNiNode, BSMultiBoundNode, BSMultiBound, BSMultiBoundShape, BSMultiBoundSphere, NiPointer, MemoryManager, EnsureInit, Allocate, SetFrustum, AutoMemContext, camera, viewFrustum, culler, multiBoundNode, multiBound, multiBoundSphere, data, cullingMode, lastAccumTime, unk10: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, IncRefCount, DecRefCount, local, world, previousWorld, worldBound, flags, center, radius, rotate, translate, scale, parent, parentIndex, collisionObject, name, controllers, extra, extraDataSize, userData, fadeAmount, lastUpdatedFrameCounter, unk108, flags02, unk10A, x, y, z, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext, NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (interlocked decrement and DeleteThis)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (interlocked decrement and DeleteThis)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (ref-counted pointer release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (ref-counted pointer release)
// Initialize, g_memoryContext, g_memoryManager, g_memoryManagerGuard, refCount, ptr, unk10Shape, unk10C, childrenData, childrenCapacity, childrenFirstFree, childrenSize, childrenGrowth, childrenCount, unrecovered000, unrecovered00, unrecovered20, baseHeader, previous: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_memoryContext;

class MemoryManager {
public:
    void EnsureInit(std::int32_t* guard);
    void* Allocate(std::uint32_t size, std::int32_t alignment, bool alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;

struct NiPoint3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3 {
    NiPoint3 entry[3];
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform {
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct NiBound {
    NiPoint3 center;
    float radius;
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

struct NiFrustum {
    float fLeft;
    float fRight;
    float fTop;
    float fBottom;
    float fNear;
    float fFar;
    bool bOrtho;
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

struct NiCamera {
    std::uint8_t unrecovered000[0x150];
    NiFrustum viewFrustum;
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");

class NiNode;

class NiRefObject {
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    long refCount;

    // Atomically increments the reference count.
    void IncRefCount()
    {
        // Interlocked increment for thread-safe intrusive reference counting.
        _InterlockedIncrement(&refCount);
    }

    // Atomically decrements the reference count and destroys the object on zero.
    void DecRefCount()
    {
        // Interlocked decrement for thread-safe intrusive reference counting.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject {
public:
    // Allocates an NiObject-derived instance from the game's MemoryManager.
    static void* operator new(std::size_t size) throw()
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

template <class T>
struct NiPointer {
    T* ptr;

    // Replaces the owned pointer while updating intrusive reference counts.
    NiPointer& operator=(T* rhs)
    {
        T* old = ptr;
        if (old != rhs) {
            if (rhs) {
                rhs->IncRefCount();
            }
            ptr = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
};

class BSMultiBoundShape : public NiObject {
public:
    std::uint64_t unk10Shape;
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundSphere : public BSMultiBoundShape {
public:
    BSMultiBoundSphere();

    NiPoint3 center;
    float radius;
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");

class BSMultiBound : public NiObject {
public:
    BSMultiBound();

    std::uint32_t unk10;
    NiPointer<BSMultiBoundShape> data;
};
static_assert(offsetof(BSMultiBound, data) == 0x18, "data offset");
static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");

class NiAVObject : public NiObject {
public:
    void* name;
    void* controllers;
    void* extra;
    std::uint32_t extraDataSize;
    NiNode* parent;
    std::uint32_t parentIndex;
    void* collisionObject;
    NiTransform local;
    NiTransform world;
    NiTransform previousWorld;
    NiBound worldBound;
    std::uint32_t flags;
    void* userData;
    float fadeAmount;
    std::uint32_t lastUpdatedFrameCounter;
    std::uint8_t unk108;
    std::uint8_t flags02;
    std::uint16_t unk10A;
    std::uint32_t unk10C;
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject {
public:
    NiAVObject** childrenData;
    std::uint16_t childrenCapacity;
    std::uint16_t childrenFirstFree;
    std::uint16_t childrenSize;
    std::uint16_t childrenGrowth;
    std::uint32_t childrenCount;
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSNiNode : public NiNode {};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size");

class BSMultiBoundNode : public BSNiNode {
public:
    BSMultiBoundNode();

    NiPointer<BSMultiBound> multiBound;
    std::uint32_t cullingMode;
    float lastAccumTime;
};
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "multiBound offset");
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");

class NiCullingProcess {
public:
    void SetFrustum(const NiFrustum* frustum);

    std::uint8_t unrecovered00[0x18];
    NiCamera* camera;
    std::uint8_t unrecovered20[0x108];
};
static_assert(offsetof(NiCullingProcess, camera) == 0x18, "camera offset");
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

class BSFadeNodeCuller : public NiCullingProcess {};
static_assert(sizeof(BSFadeNodeCuller) == 0x128, "BSFadeNodeCuller size");

class HighActorCuller {
public:
    void Initialize(NiCamera* camera);

    std::uint8_t baseHeader[0x10];
    BSFadeNodeCuller culler;
    NiPointer<BSMultiBoundNode> multiBoundNode;
    NiPointer<BSMultiBound> multiBound;
    NiPointer<BSMultiBoundSphere> multiBoundSphere;
};
static_assert(offsetof(HighActorCuller, culler) == 0x10, "culler offset");
static_assert(offsetof(HighActorCuller, multiBoundNode) == 0x138, "multiBoundNode offset");
static_assert(offsetof(HighActorCuller, multiBound) == 0x140, "multiBound offset");
static_assert(offsetof(HighActorCuller, multiBoundSphere) == 0x148, "multiBoundSphere offset");
static_assert(sizeof(HighActorCuller) == 0x150, "HighActorCuller size");
