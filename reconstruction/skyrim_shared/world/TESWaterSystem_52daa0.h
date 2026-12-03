// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none; NiRefObject and NiPointer follow reconstruction/skyrim_shared/sky/SkyObject_41a320.h, and the origin check reports NiRefObject::IncRefCount and NiPointer::~NiPointer as similar to the sibling files cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// TESWaterSystem, TESWaterSystem::waterObjects, TESWaterSystem::showProcedualWater, TESWaterObject, TESWaterObject::waterRippleObject, NiAVObject, NiRefObject, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::DeleteThis, NiPointer, NiPointer::_ptr, BSTArray, BSTArray::size, BSTArray::_size, NiAVObject::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterSystem, TESWaterObject, NiAVObject, NiRefObject, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterSystem::ToggleWaterSplashes: CRASHLOGGER_PDB(59818@2026.10.24)
// QBuffer, NiPointer::operator T*: SYMBOLS(fo4-pdb)
// Function52e880, refCount, unk0C, unk10, unk38, _data, _cap: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // hot path: interlocked refcount increment
        _InterlockedIncrement(&refCount);
    }
    void DecRefCount()
    {
        // hot path: interlocked refcount decrement and release
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0)
        {
            DeleteThis();
        }
    }

    // volatile: the reference count is updated atomically with interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer(T* a_ptr = nullptr)
    {
        if (a_ptr)
        {
            a_ptr->IncRefCount();
        }
        _ptr = a_ptr;
    }
    NiPointer(const NiPointer& a_rhs)
    {
        T* ptr = a_rhs._ptr;
        if (ptr)
        {
            ptr->IncRefCount();
        }
        _ptr = ptr;
    }
    ~NiPointer()
    {
        if (_ptr)
        {
            _ptr->DecRefCount();
        }
    }

    operator T*() const { return _ptr; }

    T* _ptr;
};

class NiAVObject : public NiRefObject
{
public:
    void Function52e880(float* a_value);  // callee at 0x52e880, not compared here

    std::uint8_t unk10[0xE4];  // 10
    std::uint32_t flags;       // F4
};
static_assert(sizeof(NiAVObject) == 0xF8, "NiAVObject size");

class TESWaterObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x18];               // 10
    NiPointer<NiAVObject> waterRippleObject;  // 28
};
static_assert(sizeof(TESWaterObject) == 0x30, "TESWaterObject size");

template <class T>
class BSTArray
{
public:
    void* QBuffer() const { return _data; }
    T& operator[](std::uint32_t a_pos) { return static_cast<T*>(QBuffer())[a_pos]; }
    std::uint32_t size() const { return _size; }

    T* _data;             // 00
    std::uint64_t _cap;   // 08
    std::uint32_t _size;  // 10
};

class TESWaterSystem
{
public:
    void ToggleWaterSplashes(bool a_enable, float a_value);  // compared: 0x52daa0

    std::uint8_t unk00[0x20];                       // 00
    BSTArray<NiPointer<TESWaterObject>> waterObjects;  // 20
    std::uint8_t unk38[0x8F];                       // 38
    bool showProcedualWater;                        // C7
};
static_assert(sizeof(TESWaterSystem) == 0xC8, "TESWaterSystem size");
