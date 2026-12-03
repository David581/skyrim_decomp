// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing; community names and declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. NiRefObject::ctor and NiPointer::operator= follow existing matched units in reconstruction/. The origin check reports NiRefObject::DecRefCount and NiPointer::~NiPointer as similar to the sibling files cited below; ours are short forms written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1509
// TESWaterDisplacement, TESWaterForm, NiAVObject, NiRefObject, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::DeleteThis, NiPointer, NiPointer::_ptr, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, PlayerCharacter, waterType, waterHeight, unk1C, flags, displacementGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterDisplacement::ctor, TESWaterSystem: CRASHLOGGER_PDB(59818@2026.10.24)
// PDB note: CrashLogger PDB prototype for 0x528900 lists NiBoneMatrixSetterI_cb2536df*(NiBoneMatrixSetterI_cb2536df*), which disagrees with this constructor's (float, TESWaterForm*) signature.
// ms_totalObjects, g_waterSystem, CloneWaterDisplacementGeometry, PlayerCharacter::singleton, posX, posY, unrecovered00, unk0C, refCount: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESWaterForm;

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    float x;
    float y;
    float z;
};

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // hot path: interlocked global object counter increment
        _InterlockedIncrement(&ms_totalObjects);
    }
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
        if (_InterlockedDecrement(&refCount) == 0)
        {
            DeleteThis();
        }
    }

    // volatile: total live NiRefObject count is updated atomically with interlocked intrinsics
    static volatile long ms_totalObjects;
    // volatile: the reference count is updated atomically with interlocked intrinsics
    volatile long refCount;      // 08
    std::uint32_t unk0C;         // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiAVObject : public NiRefObject {};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer()
    {
        if (_ptr)
        {
            _ptr->DecRefCount();
        }
    }
    NiPointer& operator=(T* a_object)
    {
        T* old = _ptr;
        if (old != a_object)
        {
            if (a_object)
            {
                a_object->IncRefCount();
            }
            _ptr = a_object;
            if (old)
            {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;

    std::uint8_t unrecovered00[0x54];  // 00
    float posX;                // 54
    float posY;                // 58
};

class TESWaterSystem
{
public:
    NiAVObject* CloneWaterDisplacementGeometry(NiPoint3* a_pos);  // callee at 0x52dc00, not compared here
};

extern TESWaterSystem* g_waterSystem;

class TESWaterDisplacement : public NiRefObject
{
public:
    TESWaterDisplacement(float a_waterHeight, TESWaterForm* a_waterType);  // compared: 0x528900
    ~TESWaterDisplacement() override;

    TESWaterForm* waterType;             // 10
    float waterHeight;                   // 18
    std::uint32_t unk1C;                 // 1C
    std::uint8_t flags;                  // 20
    NiPointer<NiAVObject> displacementGeometry;  // 28
};
static_assert(sizeof(TESWaterDisplacement) == 0x30, "TESWaterDisplacement size");
