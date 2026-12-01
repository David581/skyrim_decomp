// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCubeMapCamera, NiCamera, NiPointer, NiRefObject, BSShaderAccumulator, NiFrustum, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, BSTArray, NiAVObject, NiColorA, scenes, accumulator, secondAccumulator, unk1B0, silhouetteColor, viewFrustum: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, DecRefCount, red, green, blue, alpha, MemoryManager, Allocate, BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, NiRefObject::DecRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (same null-checked release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (same null-checked release)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (interlocked decrement and DeleteThis)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (interlocked decrement and DeleteThis)
// memoryManagerState, memoryManagerInstance, EnsureInitialized, unrecovered010, unrecovered16C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemoryManager {
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t align, bool alignReq);
};

extern std::uint32_t memoryManagerState;
extern MemoryManager memoryManagerInstance;

class NiRefObject {
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    long refCount;

    static void* operator new(std::size_t size)
    {
        if (memoryManagerState != 2u) {
            memoryManagerInstance.EnsureInitialized(&memoryManagerState);
        }
        return memoryManagerInstance.Allocate(size, 0u, false);
    }

    void DecRefCount()
    {
        // Only the last thread releasing a reference destroys the object.
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }
};

template <class T>
struct NiPointer {
    T* ptr;

    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* object)
    {
        T* old = ptr;
        if (old != object) {
            if (object) {
                // Atomic refcount increment for shared scene graph object.
                _InterlockedIncrement(&object->refCount);
            }
            ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
};

struct NiFrustum {
    explicit NiFrustum(bool isOrtho = false);
    float fLeft;
    float fRight;
    float fTop;
    float fBottom;
    float fNear;
    float fFar;
    bool bOrtho;
    std::uint8_t unk19[3];
};
static_assert(sizeof(NiFrustum) == 0x1C, "NiFrustum size");

struct NiColorA {
    float red;
    float green;
    float blue;
    float alpha;
};

struct BSTArrayHeapAllocator {
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();
    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

struct BSTArrayBase {
    BSTArrayBase();
    std::uint32_t size;
    std::uint32_t unk04;
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

template <class T>
struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase {
    BSTArray() {}
    ~BSTArray();
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class NiAVObject : public NiRefObject {};

class BSShaderAccumulator : public NiRefObject {
public:
    explicit BSShaderAccumulator(std::uint32_t passCount);
    std::uint8_t unrecovered010[0x170];
};
static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator size");

class NiCamera : public NiRefObject {
public:
    NiCamera();
    ~NiCamera() override;

    std::uint8_t unrecovered010[0x140];
    NiFrustum viewFrustum;
    std::uint8_t unrecovered16C[0x1C];
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");

class BSCubeMapCamera : public NiCamera {
public:
    BSCubeMapCamera();
    ~BSCubeMapCamera() override;

    BSTArray<NiPointer<NiAVObject>> scenes;
    NiPointer<BSShaderAccumulator> accumulator;
    NiPointer<BSShaderAccumulator> secondAccumulator;
    NiPointer<NiCamera> unk1B0;
    NiColorA silhouetteColor;
};
static_assert(offsetof(BSCubeMapCamera, scenes) == 0x188, "scenes offset");
static_assert(offsetof(BSCubeMapCamera, accumulator) == 0x1A0, "accumulator offset");
static_assert(offsetof(BSCubeMapCamera, secondAccumulator) == 0x1A8, "secondAccumulator offset");
static_assert(offsetof(BSCubeMapCamera, unk1B0) == 0x1B0, "unk1B0 offset");
static_assert(offsetof(BSCubeMapCamera, silhouetteColor) == 0x1B8, "silhouetteColor offset");
static_assert(sizeof(BSCubeMapCamera) == 0x1C8, "BSCubeMapCamera size");
