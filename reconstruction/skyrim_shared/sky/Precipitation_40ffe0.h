// Source exposure: mixed (binary-analysis of the pinned image, community PDB and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; community names and offsets as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Precipitation, OcclusionMapData, NiRefObject, NiCamera, BSShaderAccumulator, NiCullingProcess, BSCullingProcess, BSGeometryListCullingProcess, NiVisibleArray, MemoryManager, EnsureInit, Allocate, ClearCollectedGeometry, ReserveObjectArray, camera, accumulator, cullingProcess, drawDecals, isShadowMapAccumulator, renderMode, cameraRelatedUpdates, doCustomCullPlanes, recurseToGeometry, lightIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// PDB note: CrashLogger PDB names 0x40ffe0 Precipitation::OcclusionMapData::ctor with prototype NiBoneMatrixSetterI_cb2536df*(NiBoneMatrixSetterI_cb2536df*); OcclusionMapData is declared at global scope here to match Precipitation_40eda0.h and Precipitation_4102d0.h.
// NiPointer, NiPointer::_ptr, DeleteThis, IncRefCount, DecRefCount, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManager, g_memoryManagerGuard, occlusion, unrecovered00, unrecovered008, unrecovered08, unrecovered0C, unrecovered10, unrecovered58, unrecovered11D, unrecovered120, unrecovered128, unrecovered12E, unrecovered154, unrecovered301D5, unrecovered301FC: GUESS(low) STANDIN
// Adapted bodies: none. The origin check reports NiPointer::~NiPointer as similar to the sibling file cited below; ours is a short form written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1509
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager
{
public:
    void EnsureInit(std::int32_t* guard);
    void* Allocate(std::uint32_t size, std::int32_t alignment, bool alignmentRequired);
};
extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // Atomic increment for thread-safe intrusive reference counting.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Atomic decrement for thread-safe intrusive reference counting.
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    // volatile: the reference count is updated atomically with interlocked intrinsics
    volatile long _refCount;  // 08
    std::uint32_t unrecovered0C;
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Swaps owned reference safely when assigning a raw pointer.
    NiPointer& operator=(T* object)
    {
        T* old = _ptr;
        if (old != object) {
            if (object) {
                object->IncRefCount();
            }
            _ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const
    {
        return _ptr;
    }

    T* _ptr;
};

class NiCamera : public NiRefObject
{
public:
    NiCamera();
    std::uint8_t unrecovered10[0x178];
};
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");

class BSShaderAccumulator : public NiRefObject
{
public:
    explicit BSShaderAccumulator(std::uint32_t maxBatchCount);
    std::uint8_t unrecovered10[0x11C];
    bool drawDecals;              // 12C
    bool isShadowMapAccumulator;  // 12D
    std::uint8_t unrecovered12E[0x22];
    std::uint32_t renderMode;     // 150
    std::uint8_t unrecovered154[0x2C];
};
static_assert(offsetof(BSShaderAccumulator, drawDecals) == 0x12C, "drawDecals offset");
static_assert(offsetof(BSShaderAccumulator, isShadowMapAccumulator) == 0x12D, "isShadowMapAccumulator offset");
static_assert(offsetof(BSShaderAccumulator, renderMode) == 0x150, "renderMode offset");
static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator size");

struct NiVisibleArray;

class NiCullingProcess
{
public:
    explicit NiCullingProcess(NiVisibleArray* visibleSet);
    virtual ~NiCullingProcess();

    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    std::uint8_t unrecovered008[0x114];
    bool cameraRelatedUpdates;  // 11C
    bool unrecovered11D[2];
    bool doCustomCullPlanes;    // 11F
    std::uint8_t unrecovered120[8];
};
static_assert(offsetof(NiCullingProcess, cameraRelatedUpdates) == 0x11C, "cameraRelatedUpdates offset");
static_assert(offsetof(NiCullingProcess, doCustomCullPlanes) == 0x11F, "doCustomCullPlanes offset");
static_assert(sizeof(NiCullingProcess) == 0x128, "NiCullingProcess size");

class BSCullingProcess : public NiCullingProcess
{
public:
    explicit BSCullingProcess(NiVisibleArray* visibleSet);
    ~BSCullingProcess() override;
    void ClearCollectedGeometry();

    std::uint8_t unrecovered128[0x300AC];
    bool recurseToGeometry;  // 301D4
    std::uint8_t unrecovered301D5[0x23];
};
static_assert(offsetof(BSCullingProcess, recurseToGeometry) == 0x301D4, "recurseToGeometry offset");
static_assert(sizeof(BSCullingProcess) == 0x301F8, "BSCullingProcess size");

class BSGeometryListCullingProcess : public BSCullingProcess
{
public:
    BSGeometryListCullingProcess()
        : BSCullingProcess(nullptr)
        , lightIndex(0)
    {
        ClearCollectedGeometry();
        ReserveObjectArray();
    }
    ~BSGeometryListCullingProcess() override;
    void ReserveObjectArray();

    std::uint32_t lightIndex;  // 301F8
    std::uint8_t unrecovered301FC[4];
};
static_assert(offsetof(BSGeometryListCullingProcess, lightIndex) == 0x301F8, "lightIndex offset");
static_assert(sizeof(BSGeometryListCullingProcess) == 0x30200, "BSGeometryListCullingProcess size");

class OcclusionMapData
{
public:
    OcclusionMapData();

    std::uint8_t unrecovered00[0x40];
    NiPointer<NiCamera> camera;                     // 40
    NiPointer<BSShaderAccumulator> accumulator;     // 48
    BSGeometryListCullingProcess* cullingProcess;   // 50
    std::uint64_t unrecovered58;                    // 58
};
static_assert(offsetof(OcclusionMapData, camera) == 0x40, "camera offset");
static_assert(offsetof(OcclusionMapData, accumulator) == 0x48, "accumulator offset");
static_assert(offsetof(OcclusionMapData, cullingProcess) == 0x50, "cullingProcess offset");
static_assert(sizeof(OcclusionMapData) == 0x60, "OcclusionMapData size");

class Precipitation
{
public:
    virtual ~Precipitation();

    std::uint8_t unrecovered08[8];
    OcclusionMapData occlusion;  // 10
};
static_assert(offsetof(Precipitation, occlusion) == 0x10, "occlusion offset");
