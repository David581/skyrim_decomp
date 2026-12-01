// Source exposure: mixed (local binary analysis and published declarations).
// Code origin: original reconstruction from the pinned image and labelled layout information; lock bodies follow CommonLibSSE-NG BSSpinLock.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParabolicCullingProcess: EXE_RTTI
// AppendNonAccum, objectArray, backHemisphereAccumulator, BSShaderAccumulator, NiAVObject, GetThreadRenderContextLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock, Lock, Unlock, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectArray, ObjectArrayAllocator, ArrayAllocator, ArraySize, AppendIndex, RenderContextGuard, SubmitGeometry, unrecovered00, unrecovered0C, unrecovered140: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

struct NiAVObject
{
    void* vtable;
    long refCount;
};

struct ObjectArray;

struct ArrayAllocator
{
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) = 0;
    virtual bool Reallocate(std::uint32_t capacity, std::uint32_t front, std::uint32_t shift,
                            std::uint32_t back, std::uint32_t elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~ArrayAllocator() {}
};

struct ObjectArrayAllocator : ArrayAllocator
{
    explicit ObjectArrayAllocator(ObjectArray& owner) : array(&owner) {}
    bool Allocate(std::uint32_t count, std::uint32_t elementSize) override;
    bool Reallocate(std::uint32_t capacity, std::uint32_t front, std::uint32_t shift,
                    std::uint32_t back, std::uint32_t elementSize) override;
    void Deallocate() override;
    ~ObjectArrayAllocator() override {}
    ObjectArray* array;
};

struct ArraySize
{
    std::uint32_t size;
    std::uint32_t AppendIndex(ArrayAllocator& allocator, std::uint32_t capacity, std::uint32_t elementSize);
};

struct ObjectArray
{
    void* data;
    std::uint32_t capacity;
    std::uint32_t unrecovered0C;
    ArraySize count;

    void Append(NiAVObject* object);
};
static_assert(sizeof(ObjectArray) == 0x18, "ObjectArray size");

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0);
    void Unlock();

    std::uint32_t _owningThread;
    std::uint32_t _lockCount;
};
static_assert(sizeof(BSSpinLock) == 0x08, "BSSpinLock size");

class RenderContextGuard
{
public:
    explicit RenderContextGuard(BSSpinLock* lockPtr);
    ~RenderContextGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};

BSSpinLock* GetThreadRenderContextLock();

struct BSShaderAccumulator
{
    void SubmitGeometry(NiAVObject* object, void* extra);
};

struct BSParabolicCullingProcess
{
    std::uint8_t unrecovered00[0x128];
    ObjectArray objectArray;
    std::uint8_t unrecovered140[0x300C0];
    BSShaderAccumulator* backHemisphereAccumulator;

    void AppendNonAccum(NiAVObject* object, std::uint32_t hemisphereMask);
};
static_assert(offsetof(BSParabolicCullingProcess, objectArray) == 0x128, "objectArray offset");
static_assert(offsetof(BSParabolicCullingProcess, backHemisphereAccumulator) == 0x30200, "backHemisphereAccumulator offset");
