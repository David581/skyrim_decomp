// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image; smart-pointer release helpers adapted from sibling sources below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapCullingProcess, BSCullingProcess, BSCullingJob, LocalMapCamera, BSShaderAccumulator, ImageSpaceShaderParam, NiNode, NiRefObject, NiPointer, cullingProcess, cullingJob, camera, accumulator, imageSpaceShaderParam, renderTarget, renderMode, unk30358: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, NiRefObject::DecRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (same null-checked release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (same null-checked release)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (interlocked decrement and DeleteThis)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (interlocked decrement and DeleteThis)
// refCount, ptr, unrecovered00000, unrecovered00, unrecovered000: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject {
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    long refCount;

    // Decrements the reference count and destroys the object when the last reference drops.
    void DecRefCount()
    {
        // Interlocked decrement for thread-safe intrusive reference counting.
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }
};

class BSShaderAccumulator : public NiRefObject {};
class NiNode : public NiRefObject {};

template <class T>
struct NiPointer {
    T* ptr;

    // Releases the owned reference when non-null.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }
};

struct BSCullingProcess {
    ~BSCullingProcess();
    std::uint8_t unrecovered00000[0x301F8];
};
static_assert(sizeof(BSCullingProcess) == 0x301F8, "BSCullingProcess size");

struct BSCullingJob {
    ~BSCullingJob();
    std::uint8_t unrecovered00[0x68];
};
static_assert(sizeof(BSCullingJob) == 0x68, "BSCullingJob size");

struct LocalMapCamera {
    ~LocalMapCamera();
    std::uint8_t unrecovered00[0x68];
};
static_assert(sizeof(LocalMapCamera) == 0x68, "LocalMapCamera size");

struct ImageSpaceShaderParam {
    ~ImageSpaceShaderParam();
    std::uint8_t unrecovered00[0x80];
};
static_assert(sizeof(ImageSpaceShaderParam) == 0x80, "ImageSpaceShaderParam size");

struct LocalMapCullingProcess {
    ~LocalMapCullingProcess();

    BSCullingProcess cullingProcess;
    BSCullingJob cullingJob;
    LocalMapCamera camera;
    NiPointer<BSShaderAccumulator> accumulator;
    ImageSpaceShaderParam imageSpaceShaderParam;
    std::uint32_t renderTarget;
    std::uint32_t renderMode;
    NiPointer<NiNode> unk30358;
};
static_assert(offsetof(LocalMapCullingProcess, cullingJob) == 0x301F8, "cullingJob offset");
static_assert(offsetof(LocalMapCullingProcess, camera) == 0x30260, "camera offset");
static_assert(offsetof(LocalMapCullingProcess, accumulator) == 0x302C8, "accumulator offset");
static_assert(offsetof(LocalMapCullingProcess, imageSpaceShaderParam) == 0x302D0, "imageSpaceShaderParam offset");
static_assert(offsetof(LocalMapCullingProcess, unk30358) == 0x30358, "unk30358 offset");
static_assert(sizeof(LocalMapCullingProcess) == 0x30360, "LocalMapCullingProcess size");
